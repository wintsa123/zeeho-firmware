// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00443a70
// address: 0x443a70
// body: available
// range: 0x443a70-0x443ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x443ae4 to 0x4432b8 FUN_004432b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00443a70(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  printf("Building a new %s. Changes will remain in memory only,\nuntil you decide to write them. After that the previous content\nwon\'t be recoverable.\n\n"
         ,"DOS disklabel");
  lVar2 = DAT_004be038;
  *(undefined4 *)(DAT_004be038 + 0x10) = 4;
  *(undefined4 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x3b6) = 0;
  *(undefined8 *)(lVar2 + 0x3be) = 0;
  *(undefined8 *)(lVar2 + 0x3c6) = 0;
  *(undefined8 *)(lVar2 + 0x3ce) = 0;
  *(undefined8 *)(lVar2 + 0x3d6) = 0;
  *(undefined8 *)(lVar2 + 0x3de) = 0;
  *(undefined8 *)(lVar2 + 0x3e6) = 0;
  *(undefined8 *)(lVar2 + 0x3ee) = 0;
  *(undefined4 *)(lVar2 + 100) = 0;
  *(undefined2 *)(lVar2 + 0x3f6) = 0xaa55;
  lVar3 = 0;
  do {
    lVar1 = lVar2 + lVar3;
    lVar3 = lVar3 + 0x28;
    *(undefined1 *)(lVar1 + 0xa18) = 0;
  } while (lVar3 != 0x960);
  *(undefined1 *)(lVar2 + 0xa18) = 1;
  FUN_004432b8(2);
  return;
}

