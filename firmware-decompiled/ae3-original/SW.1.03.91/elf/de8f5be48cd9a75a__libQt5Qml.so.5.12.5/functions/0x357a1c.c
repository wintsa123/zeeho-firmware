// 功能：功能未能确认；可见对 dladdr、strcpy 的调用。
// rea decompile_all
// name: FUN_00357a1c
// address: 0x357a1c
// body: available
// range: 0x357a1c-0x357b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00357a1c(__off_t param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  char *local_1000 [512];
  
  switch(param_2) {
  case 0:
    pcVar4 = "fastmalloc:";
    break;
  case 1:
    pcVar4 = "JSGCHeap:";
    break;
  case 2:
    pcVar4 = "JITCode:";
    break;
  case 3:
    pcVar4 = "JSVMStack:";
    break;
  default:
    pcVar4 = "unknown-usage:";
  }
  if (((DAT_00406030 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    iVar1 = dladdr(pcVar4,local_1000);
    if (iVar1 == 0) {
      local_1000[0] = (char *)0x0;
    }
    DAT_00406038 = local_1000[0];
    __cxa_guard_release();
  }
  strcpy((char *)local_1000,pcVar4);
  pcVar4 = DAT_00406038;
  if (DAT_00406038 == (char *)0x0) {
    pcVar4 = "QtQml";
  }
  strcat((char *)local_1000,pcVar4);
  uVar3 = syscall(0x117,local_1000,1);
  uVar5 = uVar3 & 0xffffffff;
  iVar1 = (int)uVar3;
  if ((iVar1 == -1) || (iVar2 = ftruncate(iVar1,param_1), iVar2 != 0)) {
    uVar5 = 0xffffffff;
    close(iVar1);
  }
  return uVar5;
}

