// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_001749f8
// address: 0x1749f8
// body: available
// range: 0x1749f8-0x174adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001749f8(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong extraout_x8;
  
  uVar5 = *(ulong *)(param_2 + 0x10);
  lVar6 = *(long *)(param_2 + 0x28);
  uVar3 = 0;
  if (uVar5 != 0) {
    uVar3 = (undefined4)(((uVar5 >> 1) + lVar6 * 0x80000) / uVar5);
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar4 = FUN_0017499c(param_1,lVar6);
  do {
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar5 == uVar4) {
      if (0x7ffff < uVar1) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        while (0xffff < uVar1 >> (ulong)(*(uint *)(param_1 + 0xc) & 0x1f)) {
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) + 1;
        }
      }
      return 0;
    }
    iVar2 = uVar1 - 1;
    if (uVar5 < uVar4) {
      iVar2 = uVar1 + 1;
    }
    *(int *)(param_1 + 8) = iVar2;
    uVar4 = FUN_0017499c(uVar4,param_1,lVar6);
  } while (((extraout_x8 <= uVar5) || (uVar5 <= uVar4)) &&
          ((uVar5 <= extraout_x8 || (uVar4 <= uVar5))));
  (*(code *)snd_lib_error)
            ("pcm_rate_linear.c",0x17c,"linear_adjust_pitch",0,"invalid pcm period_size %ld -> %ld")
  ;
  return 0xfffffffb;
}

