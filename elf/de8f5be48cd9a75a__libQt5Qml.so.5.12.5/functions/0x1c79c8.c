// 功能：功能未能确认；可见对 QV4::MemoryManager::runGC、QV4::MemoryManager::shouldRunGC 的调用。
// rea decompile_all
// name: FUN_001c79c8
// address: 0x1c79c8
// body: available
// range: 0x1c79c8-0x1c7acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c7a50 to 0x1c5988 FUN_001c5988 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7ab8 to 0x1c5798 FUN_001c5798 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c79c8(MemoryManager *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  MemoryManager MVar5;
  
  MVar5 = param_1[0x189];
  if (MVar5 != (MemoryManager)0x0) {
    QV4::MemoryManager::runGC(param_1);
  }
  if (*(ulong *)(param_1 + 0x170) <= *(ulong *)(param_1 + 0x178)) goto LAB_001c7a30;
  if (MVar5 == (MemoryManager)0x0) {
    QV4::MemoryManager::runGC(param_1);
  }
  uVar1 = *(ulong *)(param_1 + 0x170);
  uVar3 = *(ulong *)(param_1 + 0x178);
  if (uVar1 * 4 < uVar3 * 3) {
    if (uVar1 * 4 <= uVar3) {
      uVar3 = uVar3 >> 1;
      if (uVar3 < 0x20000) {
        uVar3 = 0x20000;
      }
      goto LAB_001c7a28;
    }
  }
  else {
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    uVar3 = uVar3 << 1;
LAB_001c7a28:
    *(ulong *)(param_1 + 0x178) = uVar3;
  }
  MVar5 = (MemoryManager)0x1;
LAB_001c7a30:
  if (0xfc00 < param_3) {
    FUN_001c5988(param_1 + 0x120,param_3);
    return;
  }
  lVar4 = FUN_001c5798(param_2,param_3,0);
  if (lVar4 != 0) {
    return;
  }
  if ((MVar5 == (MemoryManager)0x0) &&
     (cVar2 = QV4::MemoryManager::shouldRunGC(param_1), cVar2 != '\0')) {
    QV4::MemoryManager::runGC(param_1);
  }
  FUN_001c5798(param_2,param_3,1);
  return;
}

