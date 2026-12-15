// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001d50d0
// address: 0x1d50d0
// body: available
// range: 0x1d50d0-0x1d53bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001d50d0(EC_GROUP *param_1,EC_POINT *param_2,uint param_3,char *param_4,ulong param_5,
                  BN_CTX *param_6)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar4;
  ulong uVar5;
  char *pcVar6;
  int line;
  ulong uVar7;
  BN_CTX *c;
  ulong uVar8;
  
  if ((param_3 & 0xfffffffb) == 2 || param_3 == 4) {
    iVar3 = EC_POINT_is_at_infinity(param_1,param_2);
    if (iVar3 != 0) {
      if (param_4 == (char *)0x0) {
        return 1;
      }
      if (param_5 == 0) {
        ERR_put_error(0x10,0xa1,100,"crypto/ec/ec2_oct.c",0x86);
        return 0;
      }
      *param_4 = '\0';
      return 1;
    }
    iVar3 = EC_GROUP_get_degree(param_1);
    iVar3 = (iVar3 + 7) / 8;
    uVar7 = (ulong)iVar3;
    uVar2 = (long)iVar3 * 2;
    if (param_3 == 2) {
      uVar2 = uVar7;
    }
    uVar2 = uVar2 + 1;
    if (param_4 == (char *)0x0) {
      c = (BN_CTX *)0x0;
      goto LAB_001d5388;
    }
    if (uVar2 <= param_5) {
      if (param_6 == (BN_CTX *)0x0) {
        param_6 = BN_CTX_new();
        if (param_6 == (BN_CTX *)0x0) {
          return 0;
        }
        c = param_6;
      }
      else {
        c = (BN_CTX *)0x0;
      }
      BN_CTX_start(param_6);
      a = BN_CTX_get(param_6);
      a_00 = BN_CTX_get(param_6);
      pBVar4 = BN_CTX_get(param_6);
      if ((pBVar4 != (BIGNUM *)0x0) &&
         (iVar3 = EC_POINT_get_affine_coordinates(param_1,param_2,a,a_00,param_6), iVar3 != 0)) {
        *param_4 = (char)param_3;
        if ((param_3 != 4) && (iVar3 = BN_is_zero(a), iVar3 == 0)) {
          iVar3 = (**(code **)(*(long *)param_1 + 0x118))(param_1,pBVar4,a_00,a,param_6);
          if (iVar3 == 0) goto LAB_001d52fc;
          iVar3 = BN_is_odd(pBVar4);
          if (iVar3 != 0) {
            *param_4 = *param_4 + '\x01';
          }
        }
        iVar3 = BN_num_bits(a);
        uVar5 = uVar7 - (long)((iVar3 + 7) / 8);
        if (uVar7 < uVar5) {
          iVar3 = 0xb8;
        }
        else {
          pcVar1 = param_4 + 1;
          for (pcVar6 = pcVar1; pcVar1 + uVar5 != pcVar6; pcVar6 = pcVar6 + 1) {
            *pcVar6 = '\0';
          }
          uVar8 = uVar7 + 1;
          iVar3 = BN_bn2bin(a,(uchar *)(param_4 + uVar5 + 1));
          if (uVar8 == uVar5 + 1 + (long)iVar3) {
            if ((param_3 & 0xfffffffd) == 4) {
              iVar3 = BN_num_bits(a_00);
              uVar5 = uVar7 - (long)((iVar3 + 7) / 8);
              if (uVar7 < uVar5) {
                iVar3 = 0xca;
                goto LAB_001d52e4;
              }
              for (pcVar6 = param_4 + uVar8; pcVar6 != pcVar1 + uVar7 + uVar5; pcVar6 = pcVar6 + 1)
              {
                *pcVar6 = '\0';
              }
              iVar3 = BN_bn2bin(a_00,(uchar *)(param_4 + uVar8 + uVar5));
              uVar8 = uVar8 + uVar5 + (long)iVar3;
            }
            if (uVar8 == uVar2) {
              BN_CTX_end(param_6);
LAB_001d5388:
              BN_CTX_free(c);
              return uVar2;
            }
            iVar3 = 0xd6;
          }
          else {
            iVar3 = 0xc2;
          }
        }
LAB_001d52e4:
        ERR_put_error(0x10,0xa1,0x44,"crypto/ec/ec2_oct.c",iVar3);
      }
LAB_001d52fc:
      BN_CTX_end(param_6);
      goto LAB_001d5124;
    }
    line = 0x97;
    iVar3 = 100;
  }
  else {
    line = 0x7e;
    iVar3 = 0x68;
  }
  c = (BN_CTX *)0x0;
  ERR_put_error(0x10,0xa1,iVar3,"crypto/ec/ec2_oct.c",line);
LAB_001d5124:
  BN_CTX_free(c);
  return 0;
}

