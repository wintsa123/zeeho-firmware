// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00246c9c
// address: 0x246c9c
// body: available
// range: 0x246c9c-0x246f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x246cec to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00246c9c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  char *__assertion;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  
  cVar7 = FUN_002458fc();
  if (cVar7 == '\0') {
    __assertion = "IsClamped()";
    uVar11 = 0x1e8;
  }
  else {
    cVar7 = FUN_002458fc(param_2);
    if (cVar7 == '\0') {
      __assertion = "other.IsClamped()";
      uVar11 = 0x1e9;
    }
    else if (*(int *)(param_2 + 0x210) < 1) {
      __assertion = "other.used_digits_ > 0";
      uVar11 = 0x1ea;
    }
    else {
      if (*(int *)(param_1 + 0x210) + *(int *)(param_1 + 0x214) <
          *(int *)(param_2 + 0x210) + *(int *)(param_2 + 0x214)) {
        return 0;
      }
      uVar11 = 0;
      FUN_00246270(param_1,param_2);
      while( true ) {
        iVar2 = *(int *)(param_2 + 0x210);
        iVar8 = *(int *)(param_1 + 0x210) + *(int *)(param_1 + 0x214);
        iVar5 = *(int *)(param_1 + 0x210) + -1;
        iVar1 = iVar2 + *(int *)(param_2 + 0x214);
        if (iVar8 <= iVar1) break;
        puVar9 = (uint *)FUN_0024726c(param_2 + 0x200,iVar2 + -1);
        if (*puVar9 < 0x1000000) {
          __assertion = "other.bigits_[other.used_digits_ - 1] >= ((1 << kBigitSize) / 16)";
          uVar11 = 0x1fc;
          goto LAB_00246cec;
        }
        puVar9 = (uint *)FUN_0024726c(param_1 + 0x200,iVar5);
        if (0xffff < *puVar9) {
          __assertion = "bigits_[used_digits_ - 1] < 0x10000";
          uVar11 = 0x1fd;
          goto LAB_00246cec;
        }
        uVar11 = uVar11 + *puVar9 & 0xffff;
        FUN_00246b38(param_1,param_2);
      }
      if (iVar8 == iVar1) {
        puVar9 = (uint *)FUN_0024726c(param_1 + 0x200,iVar5);
        puVar10 = (uint *)FUN_0024726c(param_2 + 0x200,iVar2 + -1);
        uVar3 = *puVar10;
        uVar4 = *puVar9;
        if (iVar2 == 1) {
          uVar6 = 0;
          if (uVar3 != 0) {
            uVar6 = uVar4 / uVar3;
          }
          *puVar9 = uVar4 - uVar6 * uVar3;
          if ((int)uVar6 < 0x10000) {
            FUN_002458a0(param_1);
            return uVar11 + uVar6 & 0xffff;
          }
          __assertion = "quotient < 0x10000";
          uVar11 = 0x210;
        }
        else {
          uVar6 = 0;
          if (uVar3 + 1 != 0) {
            uVar6 = uVar4 / (uVar3 + 1);
          }
          if ((int)uVar6 < 0x10000) {
            FUN_00246b38(param_1,param_2,uVar6);
            uVar11 = uVar11 + uVar6 & 0xffff;
            if (uVar4 < uVar3 + uVar6 * uVar3) {
              return uVar11;
            }
            while (iVar8 = FUN_00245934(param_2,param_1), iVar8 < 1) {
              uVar11 = uVar11 + 1 & 0xffff;
              FUN_002465a8(param_1,param_2);
            }
            return uVar11;
          }
          __assertion = "division_estimate < 0x10000";
          uVar11 = 0x217;
        }
      }
      else {
        __assertion = "BigitLength() == other.BigitLength()";
        uVar11 = 0x204;
      }
    }
  }
LAB_00246cec:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",uVar11,
                "uint16_t double_conversion::Bignum::DivideModuloIntBignum(const double_conversion::Bignum&)"
               );
}

