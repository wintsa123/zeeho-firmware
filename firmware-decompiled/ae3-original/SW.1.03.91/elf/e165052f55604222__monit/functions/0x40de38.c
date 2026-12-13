// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040de38
// address: 0x40de38
// body: available
// range: 0x40de38-0x40df7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40de60 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040de38(undefined8 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: list at %s:%d\naborting..\n","src/p.y",0xeae);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((uint)(DAT_004a27f8 * DAT_004a27f4) < 0x15181) {
    if (DAT_004a27f4 == 0x3c) {
      if (0x3c < DAT_004a27f8) {
        pcVar2 = "Maximum value for [minute(s)] unit is 60";
        goto LAB_0040de94;
      }
    }
    else if (DAT_004a27f4 == 0xe10) {
      if (0x18 < DAT_004a27f8) {
        pcVar2 = "Maximum value for [hour(s)] unit is 24";
        goto LAB_0040de94;
      }
    }
    else if (DAT_004a27f4 == 0x15180) {
      if (1 < DAT_004a27f8) {
        pcVar2 = "Maximum value for [day(s)] unit is 1";
        goto LAB_0040de94;
      }
      DAT_004a27f8 = 0x18;
      DAT_004a27f4 = 0xe10;
    }
    puVar3 = (undefined1 *)Mem_calloc(1,0x28,"addbandwidth","src/p.y",0xec0);
    *puVar3 = DAT_004a27f0;
    *(undefined8 *)(puVar3 + 0x10) = DAT_004a2800;
    *(int *)(puVar3 + 8) = DAT_004a27f8;
    iVar1 = DAT_004a27f4;
    *(undefined8 *)(puVar3 + 0x18) = DAT_004a2808;
    uVar4 = *param_1;
    *(int *)(puVar3 + 4) = iVar1;
    *(undefined8 *)(puVar3 + 0x20) = uVar4;
    *param_1 = puVar3;
  }
  else {
    pcVar2 = "Maximum range for total test is 24 hours";
LAB_0040de94:
    yyerror2(pcVar2);
  }
  DAT_004a27f0 = 4;
  DAT_004a2800 = 0;
  DAT_004a2808 = 0;
  return;
}

