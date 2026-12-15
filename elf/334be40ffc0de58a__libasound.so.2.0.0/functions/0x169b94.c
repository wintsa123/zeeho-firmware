// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: snd1_pcm_read_mmap
// address: 0x169b94
// body: available
// range: 0x169b94-0x169d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd1_pcm_read_mmap(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 auStack_460 [128];
  
  if (param_3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    uVar9 = 0;
    while (uVar9 < param_3) {
      uVar7 = *(long *)(param_1 + 200) - param_2;
      if (param_3 - uVar9 < uVar7) {
        uVar7 = param_3 - uVar9;
      }
      if (*(int *)(param_1 + 0x34) == 0) {
        uVar6 = FUN_00168ae4(param_1);
        uVar6 = FUN_00168c38(uVar6,param_2);
        FUN_00168c84(param_1);
        uVar7 = (**(code **)(*(long *)(param_1 + 0x198) + 0xa0))
                          (*(undefined8 *)(param_1 + 0x1a8),uVar6,uVar7);
        FUN_00168ca0(param_1);
      }
      else {
        if (*(int *)(param_1 + 0x34) != 1) {
          (*(code *)snd_err_msg)("pcm_mmap.c",0x267,"snd1_pcm_read_mmap",0,"invalid access type %d")
          ;
          return 0xffffffffffffffea;
        }
        uVar1 = *(uint *)(param_1 + 0x40);
        lVar3 = -((ulong)uVar1 * 8 + 0x16 & 0xffffffff0);
        lVar5 = FUN_00168ae4(param_1);
        for (lVar8 = 0; (uint)lVar8 < uVar1; lVar8 = lVar8 + 1) {
          uVar6 = FUN_00168c38(lVar5 + lVar8 * 0x10,param_2);
          *(undefined8 *)((long)auStack_460 + lVar8 * 8 + lVar3 + 0x400) = uVar6;
        }
        FUN_00168c84(param_1);
        uVar7 = (**(code **)(*(long *)(*(long *)(param_1 + 0x1a8) + 0x198) + 0xa8))
                          (*(undefined8 *)(*(long *)(param_1 + 0x1a8) + 0x1a8),
                           (long)auStack_460 + lVar3 + 0x400,uVar7);
        FUN_00168ca0(param_1);
      }
      if ((long)uVar7 < 0) break;
      uVar4 = *(ulong *)(param_1 + 200);
      uVar9 = uVar9 + uVar7;
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = (param_2 + uVar7) / uVar4;
      }
      param_2 = (param_2 + uVar7) - uVar2 * uVar4;
    }
    if (uVar9 != 0) {
      uVar7 = uVar9;
    }
  }
  return uVar7;
}

