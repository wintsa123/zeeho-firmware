// 功能：功能未能确认；可见对 pthread_self 的调用。
// rea decompile_all
// name: FUN_001a4d84
// address: 0x1a4d84
// body: available
// range: 0x1a4d84-0x1a4e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x5027b0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001a4d84(undefined1 param_1)

{
  long lVar1;
  code *pcVar2;
  void *pvVar3;
  pthread_t pVar4;
  void *pvVar5;
  undefined1 auVar6 [12];
  
  pcVar2 = (code *)PTR_005027b0;
  auVar6 = (*pcVar2)(&PTR_005027b0,param_1);
  lVar1 = tpidr_el0;
  pvVar5 = *(void **)(lVar1 + auVar6._0_8_);
  if (pvVar5 == (void *)0x0 && auVar6._8_4_ != 0) {
    pvVar5 = operator_new(0x78);
                    /* try { // try from 001a4dcc to 001a4dcf has its CatchHandler @ 001a4e48 */
    FUN_001a3ea4(pvVar5,1);
                    /* try { // try from 001a4dd4 to 001a4ddf has its CatchHandler @ 001a4ea0 */
    FUN_001a4a94(pvVar5);
    pvVar3 = operator_new(0x10);
                    /* try { // try from 001a4de8 to 001a4deb has its CatchHandler @ 001a4e5c */
    FUN_001a440c(pvVar3,pvVar5);
    *(long *)((long)pvVar5 + 0x38) = (long)pvVar3;
    FUN_001a4130(pvVar5);
    *(undefined1 *)((long)pvVar5 + 0x72) = 1;
    pVar4 = pthread_self();
    *(pthread_t *)((long)pvVar5 + 0x40) = pVar4;
    if (QCoreApplicationPrivate::theMainThread == 0) {
      QCoreApplicationPrivate::theMainThread = *(long *)((long)pvVar5 + 0x38);
    }
  }
  return pvVar5;
}

