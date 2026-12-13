// 功能：功能未能确认；可见将 0xffffffff 写入 lVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0037048c
// address: 0x37048c
// body: available
// range: 0x37048c-0x3705eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037048c(long *param_1)

{
  int iVar1;
  undefined1 uVar2;
  long lVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_28;
  undefined4 local_1c;
  int local_18;
  int iStack_14;
  undefined4 local_10;
  undefined4 local_8;
  
  iVar6 = 0;
  local_28 = 0;
  local_1c = 0xffffffff;
  while( true ) {
    lVar9 = *param_1;
    iVar1 = *(int *)((long)param_1 + 0x1c);
    if (*(int *)(*(long *)(lVar9 + 0x10) + 4) <= iVar6 + 2) break;
    while( true ) {
      puVar4 = (undefined4 *)FUN_0023e488(*param_1 + 0x10,iVar6);
      local_10 = *puVar4;
      local_8 = 2;
      local_18 = *(int *)((long)param_1 + 0x1c) + 1;
      iStack_14 = *(int *)((long)param_1 + 0x1c) + -1;
      FUN_003703f4(param_1 + 3,&local_28);
      piVar5 = (int *)FUN_0023e488(*param_1 + 0x10,iVar6 + 1);
      if (*piVar5 == -1) break;
      iVar6 = iVar6 + 1;
    }
    iVar6 = iVar6 + 2;
    lVar9 = param_1[4];
    *(int *)(lVar9 + (long)*(int *)((long)param_1 + 0x1c) * 0x28 + -0x18) = iVar1;
    *(int *)(lVar9 + (long)iVar1 * 0x28 + 0x14) = *(int *)((long)param_1 + 0x1c) + -1;
  }
  for (lVar8 = 0; (int)lVar8 < *(int *)((long)param_1 + 0x1c); lVar8 = lVar8 + 1) {
    lVar7 = param_1[4] + lVar8 * 0x28;
    iVar6 = *(int *)(param_1[4] + (long)*(int *)(lVar7 + 0x10) * 0x28 + 0x18);
    lVar3 = *(long *)(lVar9 + 8);
    *(int *)(lVar7 + 0x1c) = iVar6;
    uVar2 = FUN_0036e8f4(lVar3 + (long)iVar6 * 8,lVar3 + (long)*(int *)(lVar7 + 0x18) * 8);
    *(undefined4 *)(lVar7 + 8) = 0xffffffff;
    *(undefined1 *)(lVar7 + 0x24) = uVar2;
  }
  return;
}

