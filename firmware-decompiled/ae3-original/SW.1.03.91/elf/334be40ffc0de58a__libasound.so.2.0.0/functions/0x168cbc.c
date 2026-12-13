// 功能：功能未能确认；可见对 __snd_pcm_mmap_begin、snd_pcm_areas_copy 的调用。
// rea decompile_all
// name: FUN_00168cbc
// address: 0x168cbc
// body: available
// range: 0x168cbc-0x168df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00168cbc(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  uVar1 = **(long **)(param_1 + 0x130) - **(long **)(param_1 + 0xf0);
  if ((long)uVar1 < 0) {
    uVar1 = uVar1 + *(long *)(param_1 + 0xa0);
  }
  lVar3 = 0;
  if (uVar1 < param_4) {
    lVar3 = **(long **)(param_1 + 0x130) - **(long **)(param_1 + 0xf0);
    if (lVar3 < 0) {
      lVar3 = lVar3 + *(long *)(param_1 + 0xa0);
    }
    (*(code *)snd_err_msg)
              ("pcm_mmap.c",0x6c,"snd_pcm_mmap_read_areas",0,"too short avail %ld to size %ld",lVar3
               ,param_4);
    lVar3 = -0x20;
  }
  else {
    for (; param_4 != 0; param_4 = param_4 - lVar2) {
      local_8 = param_4;
      __snd_pcm_mmap_begin(param_1,&local_18,&local_10,&local_8);
      snd_pcm_areas_copy(param_2,param_3,local_18,local_10,*(undefined4 *)(param_1 + 0x40),local_8,
                         *(undefined4 *)(param_1 + 0x38));
      lVar2 = __snd_pcm_mmap_commit(param_1,local_10,local_8);
      if (lVar2 < 0) {
        if (lVar3 != 0) {
          lVar2 = lVar3;
        }
        return lVar2;
      }
      param_3 = param_3 + lVar2;
      lVar3 = lVar3 + lVar2;
    }
  }
  return lVar3;
}

