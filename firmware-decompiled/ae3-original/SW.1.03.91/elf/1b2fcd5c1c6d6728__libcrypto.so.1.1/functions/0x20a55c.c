// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0020a55c
// address: 0x20a55c
// body: available
// range: 0x20a55c-0x20a807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0020a55c(EC_GROUP *param_1,EC_POINT *param_2,uint param_3,char *param_4,ulong param_5,
                  BN_CTX *param_6)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *a_00;
  ulong uVar4;
  char *pcVar5;
  int line;
  ulong uVar6;
  BN_CTX *c;
  ulong uVar7;
  char cVar8;
  
  if (param_3 == 4 || (param_3 & 0xfffffffb) == 2) {
    iVar3 = EC_POINT_is_at_infinity(param_1,param_2);
    if (iVar3 != 0) {
      if (param_4 == (char *)0x0) {
        return 1;
      }
      if (param_5 == 0) {
        ERR_put_error(0x10,0x68,100,"crypto/ec/ecp_oct.c",0xaf);
        return 0;
      }
      *param_4 = '\0';
      return 1;
    }
    iVar3 = BN_num_bits(*(BIGNUM **)(param_1 + 0x40));
    iVar3 = (iVar3 + 7) / 8;
    uVar6 = (ulong)iVar3;
    uVar2 = (long)iVar3 * 2;
    if (param_3 == 2) {
      uVar2 = uVar6;
    }
    uVar2 = uVar2 + 1;
    if (param_4 == (char *)0x0) {
      c = (BN_CTX *)0x0;
      goto LAB_0020a7d4;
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
      if ((a_00 != (BIGNUM *)0x0) &&
         (iVar3 = EC_POINT_get_affine_coordinates(param_1,param_2,a,a_00,param_6), iVar3 != 0)) {
        cVar8 = (char)param_3;
        if (((param_3 & 0xfffffffb) == 2) && (iVar3 = BN_is_odd(a_00), iVar3 != 0)) {
          cVar8 = cVar8 + '\x01';
        }
        *param_4 = cVar8;
        iVar3 = BN_num_bits(a);
        uVar4 = uVar6 - (long)((iVar3 + 7) / 8);
        if (uVar6 < uVar4) {
          iVar3 = 0xde;
        }
        else {
          pcVar1 = param_4 + 1;
          for (pcVar5 = pcVar1; pcVar1 + uVar4 != pcVar5; pcVar5 = pcVar5 + 1) {
            *pcVar5 = '\0';
          }
          uVar7 = uVar6 + 1;
          iVar3 = BN_bn2bin(a,(uchar *)(param_4 + uVar4 + 1));
          if (uVar7 == uVar4 + 1 + (long)iVar3) {
            if ((param_3 & 0xfffffffd) == 4) {
              iVar3 = BN_num_bits(a_00);
              uVar4 = uVar6 - (long)((iVar3 + 7) / 8);
              if (uVar6 < uVar4) {
                iVar3 = 0xf0;
                goto LAB_0020a730;
              }
              for (pcVar5 = param_4 + uVar7; pcVar5 != pcVar1 + uVar6 + uVar4; pcVar5 = pcVar5 + 1)
              {
                *pcVar5 = '\0';
              }
              iVar3 = BN_bn2bin(a_00,(uchar *)(param_4 + uVar7 + uVar4));
              uVar7 = uVar7 + uVar4 + (long)iVar3;
            }
            if (uVar7 == uVar2) {
              BN_CTX_end(param_6);
LAB_0020a7d4:
              BN_CTX_free(c);
              return uVar2;
            }
            iVar3 = 0xfc;
          }
          else {
            iVar3 = 0xe8;
          }
        }
LAB_0020a730:
        ERR_put_error(0x10,0x68,0x44,"crypto/ec/ecp_oct.c",iVar3);
      }
      BN_CTX_end(param_6);
      goto LAB_0020a5ac;
    }
    line = 0xc0;
    iVar3 = 100;
  }
  else {
    line = 0xa7;
    iVar3 = 0x68;
  }
  c = (BN_CTX *)0x0;
  ERR_put_error(0x10,0x68,iVar3,"crypto/ec/ecp_oct.c",line);
LAB_0020a5ac:
  BN_CTX_free(c);
  return 0;
}

