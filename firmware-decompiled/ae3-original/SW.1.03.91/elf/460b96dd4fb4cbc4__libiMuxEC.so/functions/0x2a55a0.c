// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_num_bits 的调用。
// rea decompile_all
// name: ec_GFp_simple_point2oct
// address: 0x2a55a0
// body: available
// range: 0x2a55a0-0x2a599f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ec_GFp_simple_point2oct
                (EC_GROUP *param_1,EC_POINT *param_2,uint param_3,char *param_4,ulong param_5,
                BN_CTX *param_6)

{
  char *__s;
  char cVar1;
  int iVar2;
  int iVar3;
  BIGNUM *x;
  BIGNUM *y;
  ulong uVar4;
  char cVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  BN_CTX *c;
  ulong uVar10;
  
  if ((param_3 - 2 & 0xfffffffd) == 0) {
    iVar2 = EC_POINT_is_at_infinity(param_1,param_2);
    if (iVar2 != 0) goto LAB_002a55e8;
    iVar3 = BN_num_bits((BIGNUM *)(param_1 + 0x68));
    iVar2 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar2 = iVar3 + 7;
    }
    uVar10 = (ulong)(iVar2 >> 3);
    uVar7 = uVar10;
    if (param_3 != 2) goto LAB_002a57c4;
  }
  else {
    if (param_3 != 6) {
      ERR_put_error(0x10,0x68,0x68,"ecp_oct.c",0xdf);
      return 0;
    }
    iVar2 = EC_POINT_is_at_infinity(param_1,param_2);
    if (iVar2 != 0) {
LAB_002a55e8:
      if (param_4 != (char *)0x0) {
        if (param_5 == 0) {
          ERR_put_error(0x10,0x68,100,"ecp_oct.c",0xe7);
          return 0;
        }
        *param_4 = '\0';
      }
      return 1;
    }
    iVar3 = BN_num_bits((BIGNUM *)(param_1 + 0x68));
    iVar2 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar2 = iVar3 + 7;
    }
    uVar10 = (ulong)(iVar2 >> 3);
LAB_002a57c4:
    uVar7 = uVar10 * 2;
  }
  uVar7 = uVar7 + 1;
  if (param_4 == (char *)0x0) {
    return uVar7;
  }
  if (param_5 < uVar7) {
    ERR_put_error(0x10,0x68,100,"ecp_oct.c",0xf8);
    return 0;
  }
  if (param_6 == (BN_CTX *)0x0) {
    param_6 = BN_CTX_new();
    if (param_6 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_6);
    x = BN_CTX_get(param_6);
    y = BN_CTX_get(param_6);
    if ((y == (BIGNUM *)0x0) ||
       (iVar2 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,x,y,param_6), iVar2 == 0)) {
      BN_CTX_end(param_6);
      goto LAB_002a5774;
    }
    c = param_6;
  }
  else {
    BN_CTX_start(param_6);
    x = BN_CTX_get(param_6);
    y = BN_CTX_get(param_6);
    if (y == (BIGNUM *)0x0) {
      BN_CTX_end(param_6);
      return 0;
    }
    iVar2 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,x,y,param_6);
    if (iVar2 == 0) {
      BN_CTX_end(param_6);
      return 0;
    }
    c = (BN_CTX *)0x0;
  }
  cVar5 = (char)param_3;
  if (((param_3 & 0xfffffffb) == 2) && (0 < y->top)) {
    cVar1 = cVar5 + '\x01';
    if ((*y->d & 1) == 0) {
      cVar1 = cVar5;
    }
    cVar5 = cVar1;
  }
  *param_4 = cVar5;
  iVar3 = BN_num_bits(x);
  iVar2 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar2 = iVar3 + 7;
  }
  sVar6 = uVar10 - (long)(iVar2 >> 3);
  if (uVar10 < sVar6) {
    iVar2 = 0x116;
  }
  else {
    lVar8 = 1;
    if (sVar6 != 0) {
      lVar8 = sVar6 + 1;
      memset(param_4 + 1,0,sVar6);
    }
    uVar9 = uVar10 + 1;
    iVar2 = BN_bn2bin(x,(uchar *)(param_4 + lVar8));
    uVar4 = lVar8 + iVar2;
    if (uVar9 == uVar4) {
      if ((param_3 & 0xfffffffd) == 4) {
        iVar3 = BN_num_bits(y);
        iVar2 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar2 = iVar3 + 7;
        }
        sVar6 = uVar10 - (long)(iVar2 >> 3);
        if (uVar10 < sVar6) {
          iVar2 = 0x128;
          goto LAB_002a5754;
        }
        if (sVar6 != 0) {
          __s = param_4 + uVar9;
          uVar9 = uVar9 + sVar6;
          memset(__s,0,sVar6);
        }
        iVar2 = BN_bn2bin(y,(uchar *)(param_4 + uVar9));
        uVar4 = uVar9 + (long)iVar2;
      }
      if (uVar4 == uVar7) {
        BN_CTX_end(param_6);
        if (c == (BN_CTX *)0x0) {
          return uVar7;
        }
        BN_CTX_free(c);
        return uVar7;
      }
      iVar2 = 0x134;
    }
    else {
      iVar2 = 0x120;
    }
  }
LAB_002a5754:
  ERR_put_error(0x10,0x68,0x44,"ecp_oct.c",iVar2);
  BN_CTX_end(param_6);
  param_6 = c;
  if (c == (BN_CTX *)0x0) {
    return 0;
  }
LAB_002a5774:
  BN_CTX_free(param_6);
  return 0;
}

