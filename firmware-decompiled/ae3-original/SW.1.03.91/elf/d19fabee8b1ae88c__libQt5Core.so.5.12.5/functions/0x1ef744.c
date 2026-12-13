// 功能：功能未能确认；可见将 param_3 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001ef744
// address: 0x1ef744
// body: available
// range: 0x1ef744-0x1ef843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ef744(long param_1,undefined8 param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(*(long *)(param_1 + 0x38) + 4);
  if (uVar1 == 0xd) {
    FUN_001ed3a0(param_1,"met internal limit");
    return 0;
  }
  puVar4 = operator_new(0x10);
  *(undefined1 *)(puVar4 + 1) = param_3;
  lVar5 = *(long *)(param_1 + 0x38);
  uVar8 = *(uint *)(lVar5 + 8);
  *puVar4 = param_2;
  iVar2 = *(int *)(lVar5 + 4);
  cVar3 = FUN_0019a450();
  uVar8 = uVar8 & 0x7fffffff;
  uVar7 = iVar2 + 1;
  if (cVar3 == '\0') {
    if (uVar7 <= uVar8) goto LAB_001ef7d4;
    lVar5 = 8;
  }
  else {
    lVar5 = (ulong)(uVar8 < uVar7) << 3;
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x38) + 4);
  if (uVar8 < uVar7) {
    uVar7 = iVar2 + 1;
  }
  else {
    uVar7 = *(uint *)(*(long *)(param_1 + 0x38) + 8) & 0x7fffffff;
  }
  FUN_001f4aa4(param_1 + 0x38,iVar2,uVar7,lVar5);
LAB_001ef7d4:
  lVar6 = *(long *)(param_1 + 0x38);
  iVar2 = *(int *)(lVar6 + 4);
  lVar5 = *(long *)(lVar6 + 0x10) + (long)iVar2 * 8;
  if (lVar6 + lVar5 != 0) {
    *(undefined8 **)(lVar6 + lVar5) = puVar4;
  }
  *(int *)(lVar6 + 4) = iVar2 + 1;
  return 0x10 << (ulong)(uVar1 & 0x1f);
}

