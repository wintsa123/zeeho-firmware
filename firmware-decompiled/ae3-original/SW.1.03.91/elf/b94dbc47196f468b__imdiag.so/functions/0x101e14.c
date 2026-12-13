// 功能：功能未能确认；可见对 msgConstructWithTime、strlen 的调用。
// rea decompile_all
// name: FUN_00101e14
// address: 0x101e14
// body: available
// range: 0x101e14-0x101ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0baed385520ef5e27c630718ddc961dfb3f8b8703cebfac884e6d0114573aa21
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101e14(char *param_1,undefined8 param_2)

{
  int iVar1;
  size_t sVar2;
  long local_28;
  undefined8 local_20;
  undefined1 auStack_18 [24];
  
  (*DAT_001145d0)(auStack_18,&local_20,0);
  iVar1 = msgConstructWithTime(&local_28,auStack_18,local_20);
  if (iVar1 == 0) {
    sVar2 = strlen(param_1);
    MsgSetRawMsg(local_28,param_1,sVar2);
    MsgSetInputName(local_28,DAT_00114638);
    MsgSetFlowControlType(local_28,0);
    *(undefined4 *)(local_28 + 0x58) = 0x30;
    MsgSetRcvFrom(local_28,DAT_00114640);
    iVar1 = MsgSetRcvFromIP(local_28,DAT_00114648);
    if (iVar1 == 0) {
      ratelimitAddMsg(param_2,0,local_28);
    }
  }
  return;
}

