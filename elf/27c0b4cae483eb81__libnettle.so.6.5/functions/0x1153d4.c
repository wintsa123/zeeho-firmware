// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: nettle_md2_update
// address: 0x1153d4
// body: available
// range: 0x1153d4-0x1154ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_md2_update(long param_1,size_t param_2,void *param_3)

{
  void *__dest;
  uint uVar1;
  ulong extraout_x9;
  void *pvVar2;
  void *extraout_x10;
  long lVar3;
  long extraout_x11;
  long lVar4;
  long extraout_x12;
  void *pvVar5;
  ulong uVar6;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  __dest = (void *)(param_1 + 0x40);
  pvVar5 = param_3;
  if (uVar1 != 0) {
    uVar6 = (ulong)(0x10 - uVar1);
    if (param_2 < uVar6) {
      memcpy((void *)((long)__dest + (ulong)uVar1),param_3,param_2);
      uVar6 = (ulong)(uint)(*(int *)(param_1 + 0x50) + (int)param_2);
      goto LAB_00115428;
    }
    pvVar5 = (void *)((long)param_3 + uVar6);
    param_2 = param_2 - uVar6;
    memcpy((void *)((long)__dest + (ulong)uVar1),param_3,uVar6);
    FUN_0011531c(param_1,__dest);
  }
  uVar6 = param_2 >> 4;
  lVar4 = uVar6 * 0x10;
  lVar3 = (long)pvVar5 + lVar4 + 0x10;
  pvVar2 = pvVar5;
  while ((long)pvVar2 + 0x10 != lVar3) {
    FUN_0011531c(param_1,pvVar2);
    uVar6 = extraout_x9;
    pvVar2 = extraout_x10;
    lVar3 = extraout_x11;
    lVar4 = extraout_x12;
  }
  uVar6 = param_2 + uVar6 * -0x10;
  memcpy(__dest,(void *)((long)pvVar5 + lVar4),uVar6);
LAB_00115428:
  *(int *)(param_1 + 0x50) = (int)uVar6;
  return;
}

