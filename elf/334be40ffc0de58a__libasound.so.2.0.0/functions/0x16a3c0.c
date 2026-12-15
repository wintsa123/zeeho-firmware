// 功能：功能未能确认；可见对 snd1_pcm_mmap_appl_forward、snd_pcm_avail_update 的调用。
// rea decompile_all
// name: FUN_0016a3c0
// address: 0x16a3c0
// body: available
// range: 0x16a3c0-0x16a583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016a3c0(long param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0x14) == 1) {
    snd1_pcm_mmap_appl_forward(param_1,param_3);
    uVar10 = param_3;
  }
  else {
    puVar8 = *(undefined8 **)(param_1 + 0x1b0);
    uVar9 = *puVar8;
    uVar1 = snd_pcm_avail_update(uVar9);
    uVar10 = uVar1;
    if (-1 < (long)uVar1) {
      uVar2 = FUN_0016a1c0(param_1);
      uVar10 = 0;
      uVar3 = *(ulong *)(param_1 + 200);
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = **(ulong **)(param_1 + 0xf0) / uVar3;
      }
      lVar6 = **(ulong **)(param_1 + 0xf0) - uVar7 * uVar3;
      for (; param_3 != 0 && 0 < (long)uVar1; uVar1 = uVar1 - uVar3) {
        local_8 = -1;
        uVar7 = *(long *)(param_1 + 200) - lVar6;
        lVar4 = snd_pcm_mmap_begin(uVar9,&local_18,&local_10,&local_8);
        if ((int)lVar4 < 0) {
LAB_0016a574:
          if ((long)uVar10 < 1) {
            return (long)(int)lVar4;
          }
          return uVar10;
        }
        uVar3 = param_3;
        if (uVar7 < param_3) {
          uVar3 = uVar7;
        }
        uVar3 = (*(code *)puVar8[3])(param_1,uVar2,lVar6,uVar3,local_18,local_10,&local_8);
        lVar5 = snd_pcm_mmap_commit(uVar9,local_10,local_8);
        lVar4 = lVar5;
        if (lVar5 < 1) goto LAB_0016a574;
        if (lVar5 != local_8) {
          lVar4 = (*(code *)puVar8[5])(param_1,local_18,lVar5 + local_10,local_8,local_8 - lVar5);
          if (lVar4 < 0) goto LAB_0016a574;
          uVar3 = uVar3 - lVar4;
        }
        snd1_pcm_mmap_appl_forward(param_1,uVar3);
        lVar6 = lVar6 + lVar5;
        param_3 = param_3 - uVar3;
        if (uVar7 == uVar3) {
          lVar6 = 0;
        }
        uVar10 = uVar10 + uVar3;
      }
      if (param_3 != 0) {
        uVar10 = 0xffffffffffffffe0;
        (*(code *)snd_err_msg)
                  ("pcm_plugin.c",0x1c6,"snd_pcm_plugin_mmap_commit",0,"short commit: %ld",param_3);
      }
    }
  }
  return uVar10;
}

