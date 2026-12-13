// 功能：功能未能确认；可见对 qgetenv、qstrcmp 的调用。
// rea decompile_all
// name: FUN_002a162c
// address: 0x2a162c
// body: available
// range: 0x2a162c-0x2a16eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002a162c(void)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  QArrayData *local_8;
  
  if (DAT_00450b30 == '\0') {
    DAT_00450b30 = '\x01';
    qgetenv("QSG_RENDER_LOOP");
    iVar2 = qstrcmp((QByteArray *)&local_8,"threaded");
    DAT_00450b31 = iVar2 == 0;
    cVar1 = FUN_00217750(local_8);
    if (cVar1 == '\0') {
      QArrayData::deallocate(local_8,1,8);
    }
  }
  if (DAT_00450b31 == '\0') {
    pvVar3 = operator_new(0x58);
    FUN_0029ff00();
  }
  else {
    pvVar3 = operator_new(0x38);
    FUN_002a2538();
  }
  return pvVar3;
}

