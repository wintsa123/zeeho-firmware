// 功能：功能未能确认；可见对 QThreadStorageData::QThreadStorageData、QThreadStorageData::get 的调用。
// rea decompile_all
// name: FUN_0011bad0
// address: 0x11bad0
// body: available
// range: 0x11bad0-0x11bc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011bad0(void)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  int local_c;
  int local_8;
  uint local_4;
  
  if (DAT_001bb008 < -1) {
    puVar4 = (undefined *)0x0;
  }
  else if (((DAT_001bb010 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001bb010), iVar1 != 0)) {
    puVar4 = &DAT_001bb00c;
    QThreadStorageData::QThreadStorageData((QThreadStorageData *)&DAT_001bb00c,FUN_00120e24);
    DAT_001bb008 = -1;
    __cxa_guard_release(&DAT_001bb010);
    __cxa_atexit(FUN_0011b68c,&DAT_001bb00c,&PTR_LOOP_001bafb8);
  }
  else {
    puVar4 = &DAT_001bb00c;
  }
  plVar2 = (long *)QThreadStorageData::get();
  if (plVar2 == (long *)0x0) {
    plVar2 = (long *)QThreadStorageData::set(puVar4);
  }
  if (*plVar2 == 0) {
    puVar3 = operator_new(0x18);
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = 0;
    puVar3[1] = &QHashData::shared_null;
    *plVar2 = (long)puVar3;
  }
  if (*(long *)*plVar2 == 0) {
    FT_Init_FreeType();
    FT_Property_Set(*(undefined8 *)*plVar2,&DAT_00189f0e,"no-stem-darkening");
    local_4 = 0;
    local_8 = 0;
    FT_Library_Version(*(undefined8 *)*plVar2,&local_c,&local_8);
    if (0x20800 < (int)(local_8 << 8 | local_c << 0x10 | local_4)) {
      *(undefined1 *)(*plVar2 + 0x10) = 1;
    }
  }
  return *plVar2;
}

