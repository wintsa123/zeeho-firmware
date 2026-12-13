// 功能：功能未能确认；可见对 _snd_pcm_hw_param_set、_snd_pcm_hw_param_set_minmax 的调用。
// rea decompile_all
// name: FUN_00165f5c
// address: 0x165f5c
// body: available
// range: 0x165f5c-0x16606f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00165f5c(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x1b0);
  if ((((piVar4[0x17] == -1) ||
       (uVar3 = _snd_pcm_hw_param_set(param_2,1,piVar4[0x17],0), -1 < (int)uVar3)) &&
      ((piVar4[0x19] < 1 ||
       (uVar3 = _snd_pcm_hw_param_set(param_2,10,piVar4[0x19],0), -1 < (int)uVar3)))) &&
     ((iVar2 = piVar4[0x18], iVar2 < 1 ||
      (uVar3 = _snd_pcm_hw_param_set_minmax(param_2,0xb,iVar2,0,iVar2 + 1,0xffffffff),
      -1 < (int)uVar3)))) {
    if (*piVar4 < 0x20002) {
      iVar2 = FUN_00165cb0(piVar4[1],0xc1004110,param_2);
    }
    else {
      iVar2 = ioctl(piVar4[1],0xc2604110,param_2);
    }
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      uVar3 = (ulong)(uint)-*piVar4;
    }
    else {
      if (*(uint *)(param_2 + 0x208) != 0xffffffff) {
        iVar2 = *(int *)(param_1 + 100);
        uVar1 = *(uint *)(param_2 + 0x208) & 0xfffffff;
        *(uint *)(param_2 + 0x208) = uVar1;
        if (iVar2 != 0) {
          *(uint *)(param_2 + 0x208) = uVar1 | 0x80000000;
        }
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

