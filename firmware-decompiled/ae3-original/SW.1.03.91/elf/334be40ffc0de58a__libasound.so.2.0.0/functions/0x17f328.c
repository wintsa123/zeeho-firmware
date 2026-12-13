// 功能：功能未能确认；可见对 snd_pcm_delay 的调用。
// rea decompile_all
// name: FUN_0017f328
// address: 0x17f328
// body: available
// range: 0x17f328-0x17f41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017f328(long param_1,undefined4 *param_2)

{
  pthread_mutex_t *__mutex;
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_8;
  
  lVar4 = *(long *)(param_1 + 0x1b0);
  lVar5 = *(long *)(lVar4 + 0x18);
  local_8 = 0;
  __mutex = (pthread_mutex_t *)(lVar5 + 0x110);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(lVar4 + 0x48);
  if (*(int *)(param_1 + 0x14) == 0) {
    lVar3 = FUN_0017d608(param_1,**(long **)(param_1 + 0x130),**(long **)(param_1 + 0xf0));
    *(long *)(param_2 + 0x10) = lVar3;
    if (iVar2 != 3 && iVar2 != 5) goto LAB_0017f390;
    lVar3 = *(long *)(param_1 + 200) - lVar3;
LAB_0017f3c0:
    iVar2 = snd_pcm_delay(*(undefined8 *)(lVar5 + 0x20),&local_8);
    if (iVar2 < 0) goto LAB_0017f3d4;
  }
  else {
    lVar3 = **(long **)(param_1 + 0x130) - **(long **)(param_1 + 0xf0);
    if (lVar3 < 0) {
      lVar3 = lVar3 + *(long *)(param_1 + 0xa0);
    }
    *(long *)(param_2 + 0x10) = lVar3;
    if (iVar2 == 3) goto LAB_0017f3c0;
LAB_0017f390:
    lVar3 = 0;
    iVar2 = 0;
  }
  *param_2 = *(undefined4 *)(lVar4 + 0x48);
  uVar1 = *(undefined8 *)(lVar4 + 0x40);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(lVar4 + 0x38);
  *(undefined8 *)(param_2 + 4) = uVar1;
  *(long *)(param_2 + 0xe) = local_8 + lVar3;
LAB_0017f3d4:
  pthread_mutex_unlock(__mutex);
  return iVar2;
}

