// 功能：功能未能确认；可见对 isShort、QTimeZone::QTimeZone 的调用。
// rea decompile_all
// name: QDateTime::Data::detach
// address: 0x1d9e6c
// body: available
// range: 0x1d9e6c-0x1d9f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTime::Data::detach() */

void __thiscall QDateTime::Data::detach(Data *this)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  void *pvVar4;
  
  cVar1 = isShort(this);
  if (cVar1 == '\0') {
    if (*(int *)(*(long *)this + 0x10) == 1) {
      return;
    }
    plVar2 = operator_new(0x20);
    plVar3 = *(long **)this;
    *plVar2 = *plVar3;
    *(int *)(plVar2 + 1) = (int)plVar3[1];
    *(undefined4 *)((long)plVar2 + 0xc) = *(undefined4 *)((long)plVar3 + 0xc);
    *(int *)(plVar2 + 2) = (int)plVar3[2];
                    /* try { // try from 001d9f68 to 001d9f6b has its CatchHandler @ 001d9f70 */
    QTimeZone::QTimeZone((QTimeZone *)(plVar2 + 3),(QTimeZone *)(plVar3 + 3));
  }
  else {
    plVar2 = operator_new(0x20);
    *plVar2 = 0;
    *(undefined4 *)(plVar2 + 1) = 0;
    *(undefined8 *)((long)plVar2 + 0xc) = 0;
    QTimeZone::QTimeZone((QTimeZone *)(plVar2 + 3));
    *(uint *)(plVar2 + 1) = (byte)*this & 0xfffffffe;
    *plVar2 = *(long *)this >> 8;
  }
  *(undefined4 *)(plVar2 + 2) = 1;
  if (((cVar1 == '\0') && (cVar1 = FUN_001b4998(*(long *)this + 0x10), cVar1 == '\0')) &&
     (pvVar4 = *(void **)this, pvVar4 != (void *)0x0)) {
    QTimeZone::~QTimeZone((QTimeZone *)((long)pvVar4 + 0x18));
    operator_delete(pvVar4);
  }
  *(long **)this = plVar2;
  return;
}

