// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_timer_query_hw_open
// address: 0x198a60
// body: available
// range: 0x198a60-0x198b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_snd_timer_query_hw_open
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined4 param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_8;
  
  lVar2 = snd_config_iterator_first(param_4);
  lVar3 = snd_config_iterator_next();
  while( true ) {
    lVar4 = snd_config_iterator_end(param_4);
    if (lVar2 == lVar4) {
      uVar5 = snd_timer_query_hw_open(param_1,param_2,param_5);
      return uVar5;
    }
    uVar5 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(uVar5,&local_8);
    if ((-1 < iVar1) && (iVar1 = _snd_conf_generic_id(local_8), iVar1 == 0)) break;
    lVar4 = snd_config_iterator_next(lVar3);
    lVar2 = lVar3;
    lVar3 = lVar4;
  }
  (*(code *)snd_lib_error)
            ("timer_query_hw.c",0x85,"_snd_timer_query_hw_open",0,"Unexpected field %s",local_8);
  return 0xffffffea;
}

