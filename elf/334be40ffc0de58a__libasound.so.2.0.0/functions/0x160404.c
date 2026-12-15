// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_iterator_first 的调用。
// rea decompile_all
// name: _snd_pcm_parse_config_chmaps
// address: 0x160404
// body: available
// range: 0x160404-0x160527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * _snd_pcm_parse_config_chmaps(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  void *__ptr;
  void *pvVar7;
  undefined8 local_8;
  
  iVar1 = snd_config_get_type();
  if (iVar1 == 0x400) {
    lVar2 = snd_config_iterator_first(param_1);
    lVar3 = snd_config_iterator_next();
    iVar1 = 0;
    while( true ) {
      lVar5 = lVar3;
      iVar1 = iVar1 + 1;
      lVar3 = snd_config_iterator_end(param_1);
      if (lVar2 == lVar3) break;
      lVar3 = snd_config_iterator_next(lVar5);
      lVar2 = lVar5;
    }
    pvVar4 = calloc((long)iVar1,8);
    if (pvVar4 != (void *)0x0) {
      lVar3 = snd_config_iterator_first(param_1);
      lVar2 = snd_config_iterator_next();
      pvVar7 = pvVar4;
      while( true ) {
        lVar5 = snd_config_iterator_end(param_1);
        if (lVar3 == lVar5) {
          return pvVar4;
        }
        uVar6 = snd_config_iterator_entry(lVar3);
        iVar1 = snd_config_get_string(uVar6,&local_8);
        if ((iVar1 < 0) ||
           (__ptr = (void *)snd_pcm_chmap_parse_string(local_8), __ptr == (void *)0x0)) break;
        iVar1 = FUN_00157b68(pvVar7,__ptr);
        if (iVar1 != 0) {
          free(__ptr);
          break;
        }
        lVar5 = snd_config_iterator_next(lVar2);
        lVar3 = lVar2;
        lVar2 = lVar5;
        pvVar7 = (void *)((long)pvVar7 + 8);
      }
      snd_pcm_free_chmaps(pvVar4);
    }
  }
  return (void *)0x0;
}

