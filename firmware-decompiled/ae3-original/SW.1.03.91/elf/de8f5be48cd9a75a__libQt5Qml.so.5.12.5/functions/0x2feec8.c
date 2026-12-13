// 功能：功能未能确认；函数体调用了 FUN_002ff8f4、FUN_002ff858。
// rea decompile_all
// name: QQmlTypeNameCache::add
// address: 0x2feec8
// body: available
// range: 0x2feec8-0x2fef4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fef1c to 0x2ff990 FUN_002ff990 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeNameCache::add(QHashedString const&, QUrl const&, QHashedString const&) */

void __thiscall
QQmlTypeNameCache::add
          (QQmlTypeNameCache *this,QHashedString *param_1,QUrl *param_2,QHashedString *param_3)

{
  long lVar1;
  QQmlTypeNameCache *pQVar2;
  long lVar3;
  
  if (*(int *)(*(long *)param_3 + 4) == 0) {
    pQVar2 = this + 0x50;
    lVar3 = FUN_002ff8f4(pQVar2);
    if (lVar3 != 0) {
      return;
    }
  }
  else {
    lVar1 = FUN_002ff858(this + 0x10,param_3);
    lVar3 = lVar1 + 0x20;
    if (lVar1 == 0) {
      lVar3 = 0;
    }
    pQVar2 = (QQmlTypeNameCache *)(lVar3 + 0x10);
  }
  FUN_002ff990(pQVar2,param_1,param_2);
  return;
}

