// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0017e928
// address: 0x17e928
// body: available
// range: 0x17e928-0x17ea1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17ea18 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017e928(double param_1,undefined8 param_2,long param_3,undefined2 *param_4,uint *param_5,
                 short *param_6,ushort param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  short sVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  
  lVar4 = ___stack_chk_guard;
  uVar7 = *param_5;
  uVar2 = uVar7 >> 0xf;
  puVar6 = param_4;
  uVar3 = uVar2;
  if ((ulong)param_7 == 0) {
    param_7 = 0;
    sVar5 = 0;
  }
  else {
    while( true ) {
      uVar1 = uVar7 & 0x7fff;
      uVar7 = uVar7 + (int)((1.0 / param_1) * 32768.0 + 0.5);
      iVar8 = (int)((int)*(short *)(param_3 + (ulong)uVar3 * 2 + 2) * uVar1 +
                    (0x8000 - uVar1) * (int)*(short *)(param_3 + (ulong)uVar3 * 2) + 0x4000) >> 0xf;
      if (iVar8 < -0x8000) {
        iVar8 = -0x8000;
      }
      if (0x7fff < iVar8) {
        iVar8 = 0x7fff;
      }
      *puVar6 = (short)iVar8;
      if ((ulong)param_7 == (long)(puVar6 + 1) - (long)param_4 >> 1) break;
      puVar6 = puVar6 + 1;
      uVar3 = uVar7 >> 0xf;
    }
    *param_5 = uVar7;
    sVar5 = (short)(uVar7 >> 0xf) - (short)uVar2;
  }
  *param_6 = sVar5;
  if (lVar4 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_7);
  }
  return;
}

