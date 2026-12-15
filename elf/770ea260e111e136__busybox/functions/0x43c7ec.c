// 功能：功能未能确认；检查 uVar4 与掩码 0xfffffffd 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0043c7ec
// address: 0x43c7ec
// body: available
// range: 0x43c7ec-0x43c8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043c7ec(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long local_28;
  long *local_20;
  undefined1 auStack_18 [24];
  
  lVar2 = DAT_004be050;
  lVar5 = DAT_004be048;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(DAT_004be050 + 0x280) = iVar1;
  *(int *)(lVar5 + 0x10) = iVar1;
  if (DAT_004bdfd0 != 0) {
    *(int *)(lVar2 + 0x280) = iVar1 - (DAT_004bdfd0 + -1);
  }
  FUN_00433fcc(auStack_18);
  lVar5 = *(long *)(param_1 + 8);
  local_28 = 0;
  local_20 = &local_28;
  for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
    FUN_0043b9a4(lVar5,&local_28,3);
  }
  uVar3 = 0;
  *local_20 = 0;
  DAT_004bdfe4 = DAT_004bdfe4 + 1;
  for (plVar6 = (long *)local_28; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    FUN_00433c54(*(undefined8 *)(param_1 + 0x18),plVar6[1]);
    uVar3 = FUN_0043a85c(*(undefined8 *)(param_1 + 0x10),param_2 & 2);
    uVar4 = FUN_004324d4();
    if ((uVar4 & 0xfffffffd) != 0) break;
  }
  DAT_004bdfe4 = DAT_004bdfe4 + -1;
  FUN_004336a8(auStack_18);
  return uVar3;
}

