// 功能：功能未能确认；可见对 d2i_EC_PRIVATEKEY、ERR_put_error 的调用。
// rea decompile_all
// name: d2i_ECPrivateKey
// address: 0x29f140
// body: available
// range: 0x29f140-0x29f4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_KEY * d2i_ECPrivateKey(EC_KEY **key,uchar **in,long len)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  EC_GROUP *pEVar4;
  BIGNUM *pBVar5;
  EC_POINT *r;
  int *piVar6;
  uchar *puVar7;
  int line;
  byte *buf;
  EC_KEY *key_00;
  
  puVar7 = *in;
  puVar3 = (undefined8 *)d2i_EC_PRIVATEKEY(0);
  if (puVar3 == (undefined8 *)0x0) {
    ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x455);
    return (EC_KEY *)0x0;
  }
  if (((key == (EC_KEY **)0x0) || (key_00 = *key, key_00 == (EC_KEY *)0x0)) &&
     (key_00 = EC_KEY_new(), key_00 == (EC_KEY *)0x0)) {
    ERR_put_error(0x10,0x92,0x41,"ec_asn1.c",0x45b);
    goto LAB_0029f1ec;
  }
  piVar6 = (int *)puVar3[2];
  pEVar4 = *(EC_GROUP **)(key_00 + 8);
  if (piVar6 == (int *)0x0) {
    if (pEVar4 == (EC_GROUP *)0x0) goto LAB_0029f1b8;
    piVar6 = (int *)puVar3[1];
    *(int *)key_00 = (int)*puVar3;
    if (piVar6 == (int *)0x0) goto LAB_0029f23c;
LAB_0029f298:
    pBVar5 = BN_bin2bn(*(uchar **)(piVar6 + 2),*piVar6,*(BIGNUM **)(key_00 + 0x18));
    *(BIGNUM **)(key_00 + 0x18) = pBVar5;
    if (pBVar5 == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x92,3,"ec_asn1.c",0x473);
    }
    else {
      if (*(EC_POINT **)(key_00 + 0x10) != (EC_POINT *)0x0) {
        EC_POINT_clear_free(*(EC_POINT **)(key_00 + 0x10));
      }
      r = EC_POINT_new(*(EC_GROUP **)(key_00 + 8));
      *(EC_POINT **)(key_00 + 0x10) = r;
      if (r == (EC_POINT *)0x0) {
        ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x47f);
      }
      else {
        piVar6 = (int *)puVar3[3];
        if (piVar6 == (int *)0x0) {
          iVar2 = EC_POINT_mul(*(EC_GROUP **)(key_00 + 8),r,*(BIGNUM **)(key_00 + 0x18),
                               (EC_POINT *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
          if (iVar2 != 0) {
            *(uint *)(key_00 + 0x20) = *(uint *)(key_00 + 0x20) | 2;
LAB_0029f30c:
            if (key != (EC_KEY **)0x0) {
              *key = key_00;
            }
            *in = puVar7;
            goto LAB_0029f1ec;
          }
          ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x49a);
        }
        else {
          iVar2 = *piVar6;
          if (iVar2 < 1) {
            ERR_put_error(0x10,0x92,100,"ec_asn1.c",0x48d);
          }
          else {
            buf = *(byte **)(piVar6 + 2);
            *(uint *)(key_00 + 0x24) = *buf & 0xfffffffe;
            iVar2 = EC_POINT_oct2point(*(EC_GROUP **)(key_00 + 8),r,buf,(long)iVar2,(BN_CTX *)0x0);
            if (iVar2 != 0) goto LAB_0029f30c;
            ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x494);
          }
        }
      }
    }
  }
  else {
    if (pEVar4 != (EC_GROUP *)0x0) {
      EC_GROUP_free(pEVar4);
      piVar6 = (int *)puVar3[2];
      if (piVar6 == (int *)0x0) {
        ERR_put_error(0x10,0x9e,0x7c,"ec_asn1.c",0x3fe);
        *(undefined8 *)(key_00 + 8) = 0;
        goto LAB_0029f1b8;
      }
    }
    iVar2 = *piVar6;
    if (iVar2 == 0) {
      iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)(piVar6 + 2));
      pEVar4 = EC_GROUP_new_by_curve_name(iVar2);
      if (pEVar4 != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(pEVar4,1);
        goto LAB_0029f228;
      }
      line = 0x406;
      iVar2 = 0x77;
LAB_0029f46c:
      ERR_put_error(0x10,0x9e,iVar2,"ec_asn1.c",line);
      *(undefined8 *)(key_00 + 8) = 0;
    }
    else {
      if (iVar2 == 1) {
        pEVar4 = (EC_GROUP *)FUN_0029da18(*(undefined8 *)(piVar6 + 2));
        if (pEVar4 == (EC_GROUP *)0x0) {
          iVar2 = 0x10;
          line = 0x40e;
          goto LAB_0029f46c;
        }
        EC_GROUP_set_asn1_flag(pEVar4,0);
LAB_0029f228:
        uVar1 = *puVar3;
        piVar6 = (int *)puVar3[1];
        *(EC_GROUP **)(key_00 + 8) = pEVar4;
        *(int *)key_00 = (int)uVar1;
        if (piVar6 != (int *)0x0) goto LAB_0029f298;
LAB_0029f23c:
        ERR_put_error(0x10,0x92,0x7d,"ec_asn1.c",0x477);
        goto LAB_0029f1d0;
      }
      if (iVar2 == 2) {
        *(undefined8 *)(key_00 + 8) = 0;
      }
      else {
        ERR_put_error(0x10,0x9e,0x73,"ec_asn1.c",0x415);
        *(undefined8 *)(key_00 + 8) = 0;
      }
    }
LAB_0029f1b8:
    ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x468);
  }
LAB_0029f1d0:
  if ((key == (EC_KEY **)0x0) || (*key != key_00)) {
    EC_KEY_free(key_00);
    key_00 = (EC_KEY *)0x0;
  }
  else {
    key_00 = (EC_KEY *)0x0;
  }
LAB_0029f1ec:
  EC_PRIVATEKEY_free(puVar3);
  return key_00;
}

