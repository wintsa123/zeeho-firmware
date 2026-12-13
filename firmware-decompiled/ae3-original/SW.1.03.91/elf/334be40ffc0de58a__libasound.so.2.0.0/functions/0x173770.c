// 功能：功能未能确认；可见对 snd_pcm_areas_copy、snd_pcm_mmap_begin 的调用。
// rea decompile_all
// name: FUN_00173770
// address: 0x173770
// body: available
// range: 0x173770-0x1739a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00173770(long param_1,long *param_2,long param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  uVar4 = *(long *)(param_1 + 200) - param_3;
  local_8 = 0xffffffffffffffff;
  uVar2 = FUN_00171f5c();
  if (uVar4 < param_4) {
    snd_pcm_areas_copy(param_2[0x19],0,uVar2,param_3,*(undefined4 *)(param_1 + 0x40),uVar4,
                       *(undefined4 *)(param_1 + 0x38));
    snd_pcm_areas_copy(param_2[0x19],uVar4,uVar2,0,*(undefined4 *)(param_1 + 0x40),param_4 - uVar4,
                       *(undefined4 *)(param_1 + 0x38));
    FUN_00173740(param_1,param_2[0x19],0,param_2[0x1a],0);
    lVar3 = snd_pcm_mmap_begin(*param_2,&local_18,&local_10,&local_8);
    if ((int)lVar3 < 0) {
      return lVar3;
    }
LAB_00173808:
    uVar1 = local_8;
    uVar4 = param_5;
    if (local_8 < param_5) {
      uVar4 = local_8;
    }
    snd_pcm_areas_copy(local_18,local_10,param_2[0x1a],0,*(undefined4 *)(param_1 + 0x40),uVar4,
                       *(undefined4 *)(*param_2 + 0x38));
    lVar3 = snd_pcm_mmap_commit(*param_2,local_10,uVar4);
    if ((long)uVar4 <= lVar3) {
      if (param_5 <= uVar1) {
LAB_00173988:
        if ((int)param_2[0x33] != 0) {
          snd_pcm_start(*param_2);
          *(undefined4 *)(param_2 + 0x33) = 0;
        }
        return 1;
      }
      param_5 = param_5 - uVar4;
      local_8 = param_5;
      lVar3 = snd_pcm_mmap_begin(*param_2,&local_18,&local_10,&local_8);
      if ((int)lVar3 < 0) {
        return lVar3;
      }
      snd_pcm_areas_copy(local_18,local_10,param_2[0x1a],uVar4,*(undefined4 *)(param_1 + 0x40),
                         param_5,*(undefined4 *)(*param_2 + 0x38));
      lVar3 = snd_pcm_mmap_commit(*param_2,local_10,param_5);
      if ((long)param_5 <= lVar3) goto LAB_00173988;
      if (lVar3 < 0) {
        return lVar3;
      }
      lVar3 = lVar3 + uVar4;
      goto LAB_001738ec;
    }
  }
  else {
    lVar3 = snd_pcm_mmap_begin(*param_2,&local_18,&local_10,&local_8);
    if ((int)lVar3 < 0) {
      return lVar3;
    }
    if (local_8 < param_5) {
      FUN_00173740(param_1,uVar2,param_3,param_2[0x1a],0);
      goto LAB_00173808;
    }
    FUN_00173740(param_1,uVar2,param_3,local_18,local_10);
    lVar3 = snd_pcm_mmap_commit(*param_2,local_10,param_5);
    if ((long)param_5 <= lVar3) goto LAB_00173988;
  }
  if (lVar3 < 0) {
    return lVar3;
  }
LAB_001738ec:
  lVar3 = snd_pcm_rewind(*param_2,lVar3);
  if (-1 < lVar3) {
    lVar3 = 0;
  }
  return lVar3;
}

