// 功能：功能未能确认；可见对 snd_pcm_avail_update、pthread_cond_signal 的调用。
// rea decompile_all
// name: FUN_0017e6f4
// address: 0x17e6f4
// body: available
// range: 0x17e6f4-0x17e837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e74c to 0x134f10 <EXTERNAL>::pthread_cond_signal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17e824 to 0x14169c FUN_0014169c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017e6f4(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x1b0) + 0x18);
  lVar9 = *(long *)(lVar8 + 0x20);
  snd_pcm_avail_update(lVar9);
  *(undefined8 *)(lVar8 + 0xf0) = **(undefined8 **)(*(long *)(lVar8 + 0x20) + 0x130);
  uVar4 = FUN_0017e398(param_1);
  if (*(int *)(lVar8 + 0x100) == 0) {
    uVar3 = pthread_cond_signal((pthread_cond_t *)(lVar8 + 0x140));
    return (ulong)uVar3;
  }
  if (uVar4 < 0x7fffffff) {
    uVar7 = *(ulong *)(lVar9 + 0x48);
    uVar6 = *(ulong *)(lVar9 + 0xa0);
    uVar4 = *(long *)(lVar8 + 0xf0) + -1 + uVar7 + uVar4;
    if (uVar6 <= uVar4) {
      uVar4 = uVar4 - uVar6;
    }
    uVar1 = 0;
    if (uVar7 != 0) {
      uVar1 = uVar4 / uVar7;
    }
    uVar7 = uVar1 * uVar7 - **(long **)(lVar9 + 0xf0);
    if (*(int *)(lVar9 + 0x14) == 0) {
      uVar7 = uVar7 + *(long *)(lVar9 + 200);
    }
    if ((long)uVar7 < 0) {
      uVar7 = uVar6 + uVar7;
    }
    uVar4 = *(ulong *)(lVar9 + 0x70);
    if (uVar7 < uVar4) {
      snd_pcm_sw_params_set_avail_min(lVar9,lVar8 + 0x68);
      uVar4 = snd_pcm_sw_params(lVar9,lVar8 + 0x68);
      puVar2 = snd_lib_error;
      if ((int)uVar4 < 0) {
        piVar5 = __errno_location();
        uVar4 = (*(code *)puVar2)("pcm_share.c",0x1c3,"_snd_pcm_share_update",*piVar5,
                                  "snd_pcm_sw_params error");
        return uVar4;
      }
    }
  }
  return uVar4;
}

