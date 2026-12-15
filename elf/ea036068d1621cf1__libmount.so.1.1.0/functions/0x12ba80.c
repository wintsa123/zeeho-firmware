// 功能：功能未能确认；可见对 strlen、abort 的调用。
// rea decompile_all
// name: FUN_0012ba80
// address: 0x12ba80
// body: available
// range: 0x12ba80-0x12bb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12baf0 to 0x10c260 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012ba80(char *param_1,undefined1 *param_2,long param_3,ulong *param_4,int param_5,
                 undefined8 param_6,undefined1 param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  size_t sVar3;
  void *pvVar4;
  undefined1 *puVar5;
  ulong uVar6;
  size_t sVar7;
  ulong uVar8;
  ulong uVar9;
  
  sVar3 = strlen(param_1);
  sVar7 = *param_4;
  if (sVar7 < sVar3) {
    uVar8 = 0;
  }
  else {
    uVar8 = sVar7 - sVar3;
    if (sVar7 <= sVar3) {
      uVar8 = 0;
    }
    sVar7 = sVar3;
  }
  *param_4 = sVar7;
  if (param_3 != 0) {
    puVar1 = param_2 + param_3 + -1;
    if (param_5 == 1) {
      uVar9 = 0;
      uVar6 = uVar8;
    }
    else if (param_5 == 0) {
      uVar6 = 0;
      uVar9 = uVar8;
    }
    else {
      if (param_5 != 2) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar6 = (uVar8 & 1) + (uVar8 >> 1);
      uVar9 = uVar8 >> 1;
    }
    puVar5 = param_2 + uVar6;
    for (; puVar5 != param_2 && param_2 < puVar1; param_2 = param_2 + 1) {
      *param_2 = param_7;
    }
    *param_2 = 0;
    sVar3 = (long)puVar1 - (long)param_2;
    if (sVar7 < (ulong)((long)puVar1 - (long)param_2)) {
      sVar3 = sVar7;
    }
    pvVar4 = memcpy(param_2,param_1,sVar3);
    puVar5 = (undefined1 *)((long)pvVar4 + sVar3);
    puVar2 = puVar5 + uVar9;
    for (; puVar2 != puVar5 && puVar5 < puVar1; puVar5 = puVar5 + 1) {
      *puVar5 = param_7;
    }
    *puVar5 = 0;
  }
  return uVar8 + sVar7;
}

