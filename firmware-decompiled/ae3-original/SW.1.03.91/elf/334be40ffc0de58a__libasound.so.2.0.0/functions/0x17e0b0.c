// 功能：功能未能确认；可见对 snd1_pcm_hw_params_slave、snd_pcm_sw_params_current 的调用。
// rea decompile_all
// name: FUN_0017e0b0
// address: 0x17e0b0
// body: available
// range: 0x17e0b0-0x17e27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017e0b0(long param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x1b0);
  lVar4 = *(long *)(lVar5 + 0x18);
  lVar6 = *(long *)(lVar4 + 0x20);
  pthread_mutex_lock((pthread_mutex_t *)(lVar4 + 0x110));
  if (*(int *)(lVar4 + 0x4c) == 0) {
    iVar2 = snd1_pcm_hw_params_slave
                      (param_1,param_2,FUN_0017dd44,FUN_0017de0c,FUN_0017dc98,&LAB_0017db90);
    if (iVar2 < 0) goto LAB_0017e13c;
    snd_pcm_sw_params_current(*(undefined8 *)(lVar4 + 0x20),lVar4 + 0x68);
    lVar6 = *(long *)(lVar4 + 0x20);
    uVar3 = *(ulong *)(lVar6 + 0x48);
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = ((ulong)((uint)(*(int *)(lVar6 + 0x44) * 0x1e) / 1000) + (uVar3 - 1)) / uVar3;
    }
    *(ulong *)(lVar4 + 0x58) = uVar1 * uVar3;
    *(ulong *)(lVar4 + 0x60) = uVar1 * uVar3;
    if (*(int *)(lVar6 + 0x14) == 0) {
      snd_pcm_areas_silence
                (*(undefined8 *)(lVar6 + 0x180),0,*(undefined4 *)(lVar6 + 0x40),
                 *(undefined8 *)(lVar6 + 200),*(undefined4 *)(lVar6 + 0x38));
    }
LAB_0017e1d0:
    *(undefined4 *)(lVar5 + 0x48) = 1;
    *(int *)(lVar4 + 0x4c) = *(int *)(lVar4 + 0x4c) + 1;
  }
  else {
    iVar2 = _snd_pcm_hw_param_set(param_2,1,*(undefined4 *)(lVar6 + 0x38),0);
    if ((((-1 < iVar2) &&
         (iVar2 = _snd_pcm_hw_param_set(param_2,2,*(undefined4 *)(lVar6 + 0x3c),0), -1 < iVar2)) &&
        (iVar2 = _snd_pcm_hw_param_set_minmax
                           (param_2,0xb,*(undefined4 *)(lVar6 + 0x44),0,
                            *(undefined4 *)(lVar6 + 0x44),1), -1 < iVar2)) &&
       (iVar2 = _snd_pcm_hw_param_set_minmax
                          (param_2,0xc,*(undefined4 *)(lVar6 + 0x50),0,*(undefined4 *)(lVar6 + 0x50)
                           ,1), -1 < iVar2)) {
      iVar2 = _snd_pcm_hw_param_set(param_2,0x11,*(undefined4 *)(lVar6 + 200),0);
      if (-1 < iVar2) goto LAB_0017e1d0;
    }
    iVar2 = -0x10;
    (*(code *)snd_lib_error)
              ("pcm_share.c",0x282,"snd_pcm_share_hw_params",0,
               "slave is already running with incompatible setup");
  }
LAB_0017e13c:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar4 + 0x110));
  return iVar2;
}

