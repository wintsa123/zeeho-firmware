// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024696c
// address: 0x24696c
// body: available
// range: 0x24696c-0x246b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2469ac to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2469fc to 0x24601c FUN_0024601c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x246b34 to 0x246814 FUN_00246814 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024696c(undefined8 param_1,ushort param_2,uint param_3)

{
  bool bVar1;
  char *__assertion;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = (uint)param_2;
  if (param_2 == 0) {
    __assertion = "base != 0";
    uVar3 = 0x19d;
  }
  else {
    if (-1 < (int)param_3) {
      if (param_3 == 0) {
        FUN_0024601c(param_1,1);
        return;
      }
      iVar8 = 0;
      FUN_00245fc8();
      for (; uVar6 = (ulong)uVar3, (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
        iVar8 = iVar8 + 1;
      }
      iVar7 = 0;
      for (uVar2 = uVar6; (int)uVar2 != 0; uVar2 = (ulong)(uint)((int)uVar2 >> 1)) {
        iVar7 = iVar7 + 1;
      }
      iVar4 = 1;
      FUN_00245730((iVar7 * param_3) / 0x1c + 2);
      do {
        iVar4 = iVar4 * 2;
      } while (iVar4 <= (int)param_3);
      uVar5 = iVar4 >> 2;
      bVar1 = false;
      uVar2 = uVar6;
      do {
        if (uVar5 == 0 || 0xffffffff < uVar2) {
          FUN_0024605c(param_1);
          if (bVar1) {
            FUN_002460d0(param_1,uVar3);
          }
          for (; uVar5 != 0; uVar5 = (int)uVar5 >> 1) {
            FUN_00245c00(param_1);
            if ((uVar5 & param_3) != 0) {
              FUN_002460d0(param_1,uVar3);
            }
          }
          FUN_00246814(param_1,iVar8 * param_3);
          return;
        }
        uVar2 = uVar2 * uVar2;
        if ((uVar5 & param_3) != 0) {
          if (iVar7 == 0) {
            __assertion = "bit_size > 0";
            uVar3 = 0x1c7;
            goto LAB_002469ac;
          }
          if ((uVar2 & -1L << ((ulong)(0x40 - iVar7) & 0x3f)) == 0) {
            uVar2 = uVar2 * uVar6;
          }
          else {
            bVar1 = true;
          }
        }
        uVar5 = (int)uVar5 >> 1;
      } while( true );
    }
    __assertion = "power_exponent >= 0";
    uVar3 = 0x19e;
  }
LAB_002469ac:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/bignum.cc",uVar3,
                "void double_conversion::Bignum::AssignPowerUInt16(uint16_t, int)");
}

