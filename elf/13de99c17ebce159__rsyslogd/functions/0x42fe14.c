// 功能：功能未能确认；可见对 dbgoprint 的调用。
// rea decompile_all
// name: qqueueDbgPrint
// address: 0x42fe14
// body: available
// range: 0x42fe14-0x43007b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430048 to 0x421d70 dbgoprint (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qqueueDbgPrint(long param_1)

{
  char *pcVar1;
  
  dbgoprint(param_1,"parameter dump:\n");
  pcVar1 = *(char **)(param_1 + 0x1c0);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "[NONE]";
  }
  dbgoprint(param_1,"queue.filename \'%s\'\n",pcVar1);
  dbgoprint(param_1,"queue.size: %d\n",*(undefined4 *)(param_1 + 0x24));
  dbgoprint(param_1,"queue.dequeuebatchsize: %d\n",*(undefined4 *)(param_1 + 0x94));
  dbgoprint(param_1,"queue.maxdiskspace: %lld\n",*(undefined8 *)(param_1 + 0x1f0));
  dbgoprint(param_1,"queue.highwatermark: %d\n",*(undefined4 *)(param_1 + 0x5c));
  dbgoprint(param_1,"queue.lowwatermark: %d\n",*(undefined4 *)(param_1 + 0x60));
  dbgoprint(param_1,"queue.fulldelaymark: %d\n",*(undefined4 *)(param_1 + 0x68));
  dbgoprint(param_1,"queue.lightdelaymark: %d\n",*(undefined4 *)(param_1 + 0x6c));
  dbgoprint(param_1,"queue.discardmark: %d\n",*(undefined4 *)(param_1 + 100));
  dbgoprint(param_1,"queue.discardseverity: %d\n",*(undefined4 *)(param_1 + 0x70));
  dbgoprint(param_1,"queue.checkpointinterval: %d\n",*(undefined4 *)(param_1 + 0x54));
  dbgoprint(param_1,"queue.syncqueuefiles: %d\n",*(undefined1 *)(param_1 + 0x58));
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
    pcVar1 = "FixedArray";
    break;
  case 1:
    pcVar1 = "LinkedList";
    break;
  case 2:
    pcVar1 = "Disk";
    break;
  case 3:
    pcVar1 = "Direct";
    break;
  default:
    pcVar1 = "invalid/unknown queue mode";
  }
  dbgoprint(param_1,"queue.type: %d [%s]\n",*(undefined4 *)(param_1 + 0x10),pcVar1);
  dbgoprint(param_1,"queue.workerthreads: %d\n",*(undefined4 *)(param_1 + 0x28));
  dbgoprint(param_1,"queue.timeoutshutdown: %d\n",*(undefined4 *)(param_1 + 0x78));
  dbgoprint(param_1,"queue.timeoutactioncompletion: %d\n",*(undefined4 *)(param_1 + 0x7c));
  dbgoprint(param_1,"queue.timeoutenqueue: %d\n",*(undefined4 *)(param_1 + 0x90));
  dbgoprint(param_1,"queue.timeoutworkerthreadshutdown: %d\n",*(undefined4 *)(param_1 + 0x80));
  dbgoprint(param_1,"queue.workerthreadminimummessages: %d\n",*(undefined4 *)(param_1 + 0x30));
  dbgoprint(param_1,"queue.maxfilesize: %lld\n",*(undefined8 *)(param_1 + 0x1e8));
  dbgoprint(param_1,"queue.saveonshutdown: %d\n",*(undefined1 *)(param_1 + 0x1d));
  dbgoprint(param_1,"queue.dequeueslowdown: %d\n",*(undefined4 *)(param_1 + 0x98));
  dbgoprint(param_1,"queue.dequeuetimebegin: %d\n",*(undefined4 *)(param_1 + 0x9c));
  dbgoprint(param_1,"queue.dequeuetimeend: %d\n",*(undefined4 *)(param_1 + 0xa0));
  return;
}

