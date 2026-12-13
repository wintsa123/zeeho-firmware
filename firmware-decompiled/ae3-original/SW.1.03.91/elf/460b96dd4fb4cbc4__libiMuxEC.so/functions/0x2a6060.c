// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_is_at_infinity 的调用。
// rea decompile_all
// name: ec_GF2m_simple_point2oct
// address: 0x2a6060
// body: available
// range: 0x2a6060-0x2a647b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ec_GF2m_simple_point2oct
                (EC_GROUP *param_1,EC_POINT *param_2,uint param_3,char *param_4,ulong param_5,
                BN_CTX *param_6)

{
  char *__s;
  int iVar1;
  int iVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar3;
  BN_CTX *pBVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((param_3 & 0xfffffffb) != 2 && param_3 != 4) {
    ERR_put_error(0x10,0xa1,0x68,"ec2_oct.c",0xba);
    return 0;
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    if (param_4 == (char *)0x0) {
      return 1;
    }
    if (param_5 == 0) {
      ERR_put_error(0x10,0xa1,100,"ec2_oct.c",0xc2);
      return 0;
    }
    *param_4 = '\0';
    return 1;
  }
  iVar2 = EC_GROUP_get_degree(param_1);
  iVar1 = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    iVar1 = iVar2 + 7;
  }
  uVar9 = (ulong)(iVar1 >> 3);
  uVar6 = (long)(iVar1 >> 3) * 2;
  if (param_3 == 2) {
    uVar6 = uVar9;
  }
  uVar6 = uVar6 + 1;
  if (param_4 == (char *)0x0) {
    return uVar6;
  }
  if (param_5 < uVar6) {
    ERR_put_error(0x10,0xa1,100,"ec2_oct.c",0xd3);
    return 0;
  }
  if (param_6 == (BN_CTX *)0x0) {
    param_6 = BN_CTX_new();
    if (param_6 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_6);
    a = BN_CTX_get(param_6);
    a_00 = BN_CTX_get(param_6);
    pBVar3 = BN_CTX_get(param_6);
    pBVar4 = param_6;
    if (pBVar3 != (BIGNUM *)0x0) goto LAB_002a6148;
    BN_CTX_end(param_6);
  }
  else {
    BN_CTX_start(param_6);
    a = BN_CTX_get(param_6);
    a_00 = BN_CTX_get(param_6);
    pBVar3 = BN_CTX_get(param_6);
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_6);
      return 0;
    }
    pBVar4 = (BN_CTX *)0x0;
LAB_002a6148:
    iVar1 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_2,a,a_00,param_6);
    if (iVar1 != 0) {
      *param_4 = (char)param_3;
      if ((param_3 != 4) && (a->top != 0)) {
        iVar1 = (**(code **)(*(long *)param_1 + 0x110))(param_1,pBVar3,a_00,a,param_6);
        if (iVar1 == 0) goto LAB_002a6244;
        if ((0 < pBVar3->top) && ((*pBVar3->d & 1) != 0)) {
          *param_4 = *param_4 + '\x01';
        }
      }
      iVar2 = BN_num_bits(a);
      iVar1 = iVar2 + 0xe;
      if (-1 < iVar2 + 7) {
        iVar1 = iVar2 + 7;
      }
      uVar5 = uVar9 - (long)(iVar1 >> 3);
      if (uVar9 < uVar5) {
        iVar1 = 0xf4;
      }
      else {
        lVar7 = 1;
        if (uVar5 != 0) {
          lVar7 = uVar5 + 1;
          memset(param_4 + 1,0,uVar5);
        }
        uVar8 = uVar9 + 1;
        iVar1 = BN_bn2bin(a,(uchar *)(param_4 + lVar7));
        uVar5 = lVar7 + iVar1;
        if (uVar8 == uVar5) {
          if ((param_3 & 0xfffffffd) == 4) {
            iVar2 = BN_num_bits(a_00);
            iVar1 = iVar2 + 0xe;
            if (-1 < iVar2 + 7) {
              iVar1 = iVar2 + 7;
            }
            uVar5 = uVar9 - (long)(iVar1 >> 3);
            if (uVar9 < uVar5) {
              iVar1 = 0x106;
              goto LAB_002a6230;
            }
            if (uVar5 != 0) {
              __s = param_4 + uVar8;
              uVar8 = uVar8 + uVar5;
              memset(__s,0,uVar5);
            }
            iVar1 = BN_bn2bin(a_00,(uchar *)(param_4 + uVar8));
            uVar5 = uVar8 + (long)iVar1;
          }
          if (uVar5 == uVar6) {
            BN_CTX_end(param_6);
            if (pBVar4 == (BN_CTX *)0x0) {
              return uVar6;
            }
            goto LAB_002a6258;
          }
          iVar1 = 0x112;
        }
        else {
          iVar1 = 0xfe;
        }
      }
LAB_002a6230:
      ERR_put_error(0x10,0xa1,0x44,"ec2_oct.c",iVar1);
    }
LAB_002a6244:
    BN_CTX_end(param_6);
    if (pBVar4 == (BN_CTX *)0x0) {
      return 0;
    }
  }
  uVar6 = 0;
LAB_002a6258:
  BN_CTX_free(pBVar4);
  return uVar6;
}

