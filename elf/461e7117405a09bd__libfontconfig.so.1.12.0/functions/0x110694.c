// 功能：功能未能确认；可见对 DataMemoryBarrier、FcStrSetCreate 的调用。
// rea decompile_all
// name: FcGetDefaultLangs
// address: 0x110694
// body: available
// range: 0x110694-0x11079f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FcGetDefaultLangs(void)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  do {
    DataMemoryBarrier(2,3);
    if (default_langs != (undefined4 *)0x0) {
      return default_langs;
    }
    puVar5 = (undefined4 *)FcStrSetCreate();
    pcVar6 = getenv("FC_LANG");
    if ((((((((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) &&
            (pcVar6 = getenv("LC_ALL"), pcVar6 == (char *)0x0)) || (*pcVar6 == '\0')) &&
          (pcVar6 = getenv("LC_CTYPE"), pcVar6 == (char *)0x0)) || (*pcVar6 == '\0')) &&
        (pcVar6 = getenv("LANG"), pcVar6 == (char *)0x0)) ||
       ((*pcVar6 == '\0' || (iVar4 = FUN_0011ee98(puVar5,pcVar6), iVar4 == 0)))) {
      FcStrSetAdd(puVar5,"en");
    }
    *puVar5 = 0xffffffff;
    do {
      puVar3 = default_langs;
      if (default_langs != (undefined4 *)0x0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&default_langs,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        default_langs = puVar5;
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    if (puVar3 == (undefined4 *)0x0) {
      return puVar5;
    }
    *puVar5 = 1;
    FcStrSetDestroy(puVar5);
  } while( true );
}

