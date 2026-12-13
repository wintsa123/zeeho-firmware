// 功能：功能未能确认；可见对 QQmlData::flushPendingBindingImpl 的调用。
// rea decompile_all
// name: FUN_00259e04
// address: 0x259e04
// body: available
// range: 0x259e04-0x259e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x259e78 to 0x1b1b00 QQmlData::flushPendingBindingImpl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00259e04(undefined8 param_1,uint param_2)

{
  uint uVar1;
  QQmlData *pQVar2;
  uint uVar3;
  QQmlData *pQVar4;
  
  pQVar2 = (QQmlData *)FUN_001c05e8(param_1,0);
  if (pQVar2 != (QQmlData *)0x0) {
    if (param_2 == 0xffffffff) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = param_2 & 0xffff;
    }
    uVar3 = uVar3 * 2 + 1;
    uVar1 = uVar3 >> 6;
    if (uVar1 < *(ushort *)(pQVar2 + 2)) {
      if (*(ushort *)(pQVar2 + 2) == 2) {
        pQVar4 = pQVar2 + 8;
      }
      else {
        pQVar4 = *(QQmlData **)(pQVar2 + 8);
      }
      if ((1L << (uVar3 & 0x3f) & *(ulong *)(pQVar4 + (ulong)uVar1 * 8)) != 0) {
        QQmlData::flushPendingBindingImpl(pQVar2,param_2);
        return;
      }
    }
  }
  return;
}

