// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x38 处的操作。
// rea decompile_all
// name: QFont::detach
// address: 0x26d024
// body: available
// range: 0x26d024-0x26d0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26d0b4 to 0x26f598 FUN_0026f598 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFont::detach() */

void __thiscall QFont::detach(QFont *this)

{
  char cVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  
  iVar2 = FUN_001f36c0(*(undefined8 *)this);
  if (iVar2 != 1) {
    FUN_0026f598(this);
    return;
  }
  if (((*(long *)(*(long *)this + 0x38) != 0) && (cVar1 = FUN_00205294(), cVar1 == '\0')) &&
     (pvVar4 = *(void **)(*(long *)this + 0x38), pvVar4 != (void *)0x0)) {
    FUN_0026c1c0(pvVar4);
    operator_delete(pvVar4);
  }
  lVar3 = *(long *)this;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  if ((*(long *)(lVar3 + 0x58) != 0) && (lVar3 != *(long *)(lVar3 + 0x58))) {
    FUN_00205294();
  }
  *(undefined8 *)(*(long *)this + 0x58) = 0;
  return;
}

