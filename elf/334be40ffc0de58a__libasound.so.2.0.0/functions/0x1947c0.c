// 功能：功能未能确认；可见对 __snd_pcm_mmap_begin 的调用。
// rea decompile_all
// name: FUN_001947c0
// address: 0x1947c0
// body: available
// range: 0x1947c0-0x1948b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001947c0(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  plVar3 = *(long **)(param_1 + 0x1b0);
  FUN_001946f0();
  if (*(int *)(*plVar3 + 0x3c) == 4) {
    uVar1 = 0xffffffffffffffe0;
  }
  else {
    uVar1 = FUN_00193b28(param_1);
    if (((*(int *)(param_1 + 0x14) == 1) && (1 < *(int *)(param_1 + 0x34) - 3U)) &&
       (*(long *)(*(long *)(*plVar3 + 0x20) + 0x18) != 0)) {
      local_8 = 0xffffffff;
      __snd_pcm_mmap_begin(param_1,&local_18,&local_10);
      uVar2 = (**(code **)(*(long *)(*plVar3 + 0x20) + 0x18))(*plVar3,local_18,local_10,local_8);
      if ((long)uVar2 < 0) {
        return uVar2;
      }
      if ((local_8 < uVar1) &&
         (uVar2 = (**(code **)(*(long *)(*plVar3 + 0x20) + 0x18))
                            (*plVar3,local_18,0,uVar1 - local_8), (long)uVar2 < 0)) {
        return uVar2;
      }
    }
    if ((ulong)plVar3[0x1e] < uVar1) {
      plVar3[0x1e] = uVar1;
    }
  }
  return uVar1;
}

