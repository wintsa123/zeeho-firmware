// 功能：功能未能确认；可见对 __snd_pcm_mmap_begin、snd_pcm_areas_copy 的调用。
// rea decompile_all
// name: FUN_00168b2c
// address: 0x168b2c
// body: available
// range: 0x168b2c-0x168c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00168b2c(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  uVar1 = FUN_00168aa8();
  if (uVar1 < param_4) {
    pcVar4 = (code *)snd_err_msg;
    uVar2 = FUN_00168aa8(param_1);
    (*pcVar4)("pcm_mmap.c",0x4c,"snd_pcm_mmap_write_areas",0,"too short avail %ld to size %ld",uVar2
              ,param_4);
    lVar5 = -0x20;
  }
  else {
    lVar5 = 0;
    for (; param_4 != 0; param_4 = param_4 - lVar3) {
      local_8 = param_4;
      __snd_pcm_mmap_begin(param_1,&local_18,&local_10,&local_8);
      snd_pcm_areas_copy(local_18,local_10,param_2,param_3,*(undefined4 *)(param_1 + 0x40),local_8,
                         *(undefined4 *)(param_1 + 0x38));
      lVar3 = __snd_pcm_mmap_commit(param_1,local_10,local_8);
      if (lVar3 < 0) {
        if (lVar5 != 0) {
          lVar3 = lVar5;
        }
        return lVar3;
      }
      param_3 = param_3 + lVar3;
      lVar5 = lVar5 + lVar3;
    }
  }
  return lVar5;
}

