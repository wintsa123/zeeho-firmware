// 功能：QCollator：执行赋值操作。
// rea decompile_all
// name: QCollator::operator=
// address: 0x1b4670
// body: available
// range: 0x1b4670-0x1b46f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCollator::TEMPNAMEPLACEHOLDERVALUE(QCollator const&) */

QCollator * __thiscall QCollator::operator=(QCollator *this,QCollator *param_1)

{
  char cVar1;
  long lVar2;
  void *pvVar3;
  
  if (this != param_1) {
    if (((*(long *)this != 0) && (cVar1 = FUN_001b4998(), cVar1 == '\0')) &&
       (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_00217aa8(pvVar3);
      QLocale::~QLocale((QLocale *)((long)pvVar3 + 8));
      operator_delete(pvVar3);
    }
    lVar2 = *(long *)param_1;
    *(long *)this = lVar2;
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x16) != '\0') {
        FUN_00217974();
      }
      FUN_001aa82c(*(undefined8 *)this);
    }
  }
  return this;
}

