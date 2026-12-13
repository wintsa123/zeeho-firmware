// 功能：功能未能确认；可见对 snd_pcm_avail_update、snd_pcm_mmap_begin 的调用。
// rea decompile_all
// name: FUN_0016a584
// address: 0x16a584
// body: available
// range: 0x16a584-0x16a737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0016a584(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  plVar10 = *(long **)(param_1 + 0x1b0);
  lVar7 = *plVar10;
  lVar1 = snd_pcm_avail_update(lVar7);
  if ((*(int *)(param_1 + 0x14) == 1) && (1 < *(int *)(param_1 + 0x34) - 3U)) {
    lVar2 = FUN_0016a13c(param_1);
    lVar5 = *(long *)(param_1 + 200);
    uVar3 = FUN_0016a1c0(param_1);
    uVar6 = lVar5 - lVar2;
    uVar4 = *(ulong *)(param_1 + 200);
    uVar9 = 0;
    if (uVar4 != 0) {
      uVar9 = **(ulong **)(param_1 + 0x130) / uVar4;
    }
    lVar5 = **(ulong **)(param_1 + 0x130) - uVar9 * uVar4;
    for (; uVar6 != 0 && 0 < lVar1; uVar6 = uVar6 - uVar4) {
      lVar8 = *(long *)(param_1 + 200);
      local_8 = -1;
      lVar1 = snd_pcm_avail_update(lVar7);
      uVar9 = lVar8 - lVar5;
      lVar8 = snd_pcm_mmap_begin(lVar7,&local_18,&local_10,&local_8);
      if ((int)lVar8 < 0) {
LAB_0016a728:
        lVar1 = (long)(int)lVar8;
        if (lVar2 != 0) {
          lVar1 = lVar2;
        }
        return lVar1;
      }
      uVar4 = uVar6;
      if (uVar9 < uVar6) {
        uVar4 = uVar9;
      }
      uVar4 = (*(code *)plVar10[2])(param_1,uVar3,lVar5,uVar4,local_18,local_10,&local_8);
      lVar8 = snd_pcm_mmap_commit(lVar7,local_10,local_8);
      if (lVar8 < 1) goto LAB_0016a728;
      if (lVar8 != local_8) {
        lVar8 = (*(code *)plVar10[4])(lVar7,uVar3,lVar5,uVar4,local_8 - lVar8);
        if (lVar8 < 0) goto LAB_0016a728;
        uVar4 = uVar4 - lVar8;
      }
      snd1_pcm_mmap_hw_forward(param_1,uVar4);
      lVar5 = lVar5 + uVar4;
      if (uVar9 == uVar4) {
        lVar5 = 0;
      }
      lVar2 = lVar2 + uVar4;
      lVar1 = lVar1 - local_8;
    }
  }
  else {
    **(undefined8 **)(param_1 + 0x130) = **(undefined8 **)(lVar7 + 0x130);
    lVar2 = lVar1;
  }
  return lVar2;
}

