// 功能：功能未能确认；可见对 ERR_put_error、EC_PRIVATEKEY_new 的调用。
// rea decompile_all
// name: i2d_ECPrivateKey
// address: 0x29f4c8
// body: available
// range: 0x29f4c8-0x29f927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2d_ECPrivateKey(EC_KEY *key,uchar **out)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  BIGNUM *a;
  uchar *puVar5;
  ASN1_STRING *pAVar6;
  size_t sVar7;
  uchar *buf;
  ASN1_OBJECT *pAVar8;
  int *piVar9;
  ulong uVar10;
  EC_GROUP *group;
  ulong len;
  
  if ((((key == (EC_KEY *)0x0) || (*(long *)(key + 8) == 0)) || (*(long *)(key + 0x18) == 0)) ||
     (((*(uint *)(key + 0x20) >> 1 & 1) == 0 && (*(long *)(key + 0x10) == 0)))) {
    ERR_put_error(0x10,0xc0,0x43,"ec_asn1.c",0x4bb);
    return 0;
  }
  plVar4 = (long *)EC_PRIVATEKEY_new();
  if (plVar4 == (long *)0x0) {
    ERR_put_error(0x10,0xc0,0x41,"ec_asn1.c",0x4c0);
    return 0;
  }
  a = *(BIGNUM **)(key + 0x18);
  *plVar4 = (long)*(int *)key;
  iVar1 = BN_num_bits(a);
  iVar2 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar2 = iVar1 + 7;
  }
  iVar1 = EC_GROUP_get_degree(*(EC_GROUP **)(key + 8));
  uVar10 = (ulong)(iVar2 >> 3);
  iVar2 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar2 = iVar1 + 7;
  }
  iVar2 = iVar2 >> 3;
  len = (ulong)iVar2;
  if (len < uVar10) {
    ERR_put_error(0x10,0xc0,100,"ec_asn1.c",0x4cd);
    EC_PRIVATEKEY_free(plVar4);
    return 0;
  }
  puVar5 = CRYPTO_malloc(iVar2,"ec_asn1.c",0x4d1);
  if (puVar5 == (uchar *)0x0) {
    iVar2 = 0;
    ERR_put_error(0x10,0xc0,0x41,"ec_asn1.c",0x4d3);
    goto LAB_0029f678;
  }
  iVar1 = BN_bn2bin(*(BIGNUM **)(key + 0x18),puVar5 + (len - uVar10));
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xc0,3,"ec_asn1.c",0x4d8);
    iVar2 = 0;
  }
  else {
    if (uVar10 != len) {
      memset(puVar5,0,len - uVar10);
    }
    iVar2 = ASN1_STRING_set((ASN1_STRING *)plVar4[1],puVar5,iVar2);
    if (iVar2 == 0) {
      ERR_put_error(0x10,0xc0,0xd,"ec_asn1.c",0x4e1);
      iVar2 = 0;
    }
    else {
      uVar3 = *(uint *)(key + 0x20);
      if ((uVar3 & 1) == 0) {
        piVar9 = (int *)plVar4[2];
        group = *(EC_GROUP **)(key + 8);
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)ECPKPARAMETERS_new();
          if (piVar9 != (int *)0x0) goto LAB_0029f798;
          ERR_put_error(0x10,0x9c,0x41,"ec_asn1.c",0x292);
          plVar4[2] = 0;
        }
        else {
          if (*piVar9 == 0) {
            if (*(ASN1_OBJECT **)(piVar9 + 2) != (ASN1_OBJECT *)0x0) {
              ASN1_OBJECT_free(*(ASN1_OBJECT **)(piVar9 + 2));
            }
          }
          else if ((*piVar9 == 1) && (*(long *)(piVar9 + 2) != 0)) {
            ECPARAMETERS_free();
          }
LAB_0029f798:
          iVar2 = EC_GROUP_get_asn1_flag(group);
          if (iVar2 == 0) {
            *piVar9 = 1;
            pAVar8 = (ASN1_OBJECT *)FUN_0029e4d0(group);
            *(ASN1_OBJECT **)(piVar9 + 2) = pAVar8;
joined_r0x0029f86c:
            if (pAVar8 != (ASN1_OBJECT *)0x0) {
              uVar3 = *(uint *)(key + 0x20);
              plVar4[2] = (long)piVar9;
              goto LAB_0029f5d4;
            }
          }
          else {
            iVar2 = EC_GROUP_get_curve_name(group);
            if (iVar2 != 0) {
              *piVar9 = 0;
              pAVar8 = OBJ_nid2obj(iVar2);
              *(ASN1_OBJECT **)(piVar9 + 2) = pAVar8;
              goto joined_r0x0029f86c;
            }
          }
          ECPKPARAMETERS_free(piVar9);
          plVar4[2] = 0;
        }
        iVar2 = 0;
        ERR_put_error(0x10,0xc0,0x10,"ec_asn1.c",0x4e9);
      }
      else {
LAB_0029f5d4:
        buf = puVar5;
        if ((uVar3 >> 1 & 1) == 0) {
          pAVar6 = ASN1_STRING_type_new(3);
          plVar4[3] = (long)pAVar6;
          iVar1 = 0x4f1;
          if (pAVar6 == (ASN1_STRING *)0x0) {
LAB_0029f840:
            iVar2 = 0;
            ERR_put_error(0x10,0xc0,0x41,"ec_asn1.c",iVar1);
          }
          else {
            sVar7 = EC_POINT_point2oct(*(EC_GROUP **)(key + 8),*(EC_POINT **)(key + 0x10),
                                       *(point_conversion_form_t *)(key + 0x24),(uchar *)0x0,0,
                                       (BN_CTX *)0x0);
            if (len < sVar7) {
              buf = CRYPTO_realloc(puVar5,(int)sVar7,"ec_asn1.c",0x4f9);
              if (buf == (uchar *)0x0) {
                iVar1 = 0x4fb;
                goto LAB_0029f840;
              }
              len = sVar7;
            }
            sVar7 = EC_POINT_point2oct(*(EC_GROUP **)(key + 8),*(EC_POINT **)(key + 0x10),
                                       *(point_conversion_form_t *)(key + 0x24),buf,len,
                                       (BN_CTX *)0x0);
            puVar5 = buf;
            if (sVar7 == 0) {
              iVar2 = 0;
              ERR_put_error(0x10,0xc0,0x10,"ec_asn1.c",0x504);
            }
            else {
              pAVar6 = (ASN1_STRING *)plVar4[3];
              pAVar6->flags = pAVar6->flags & 0xfffffffffffffff0U | 8;
              iVar2 = ASN1_STRING_set(pAVar6,buf,(int)len);
              if (iVar2 != 0) goto LAB_0029f808;
              ERR_put_error(0x10,0xc0,0xd,"ec_asn1.c",0x50b);
              iVar2 = 0;
            }
          }
        }
        else {
LAB_0029f808:
          iVar2 = i2d_EC_PRIVATEKEY(plVar4,out);
          puVar5 = buf;
          if (iVar2 == 0) {
            ERR_put_error(0x10,0xc0,0x10,"ec_asn1.c",0x511);
          }
        }
      }
    }
  }
  CRYPTO_free(puVar5);
LAB_0029f678:
  EC_PRIVATEKEY_free(plVar4);
  return iVar2;
}

