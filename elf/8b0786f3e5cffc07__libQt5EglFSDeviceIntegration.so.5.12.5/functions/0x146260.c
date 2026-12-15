// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00146260
// address: 0x146260
// body: available
// range: 0x146260-0x1463ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00146260(long param_1,long *param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  undefined1 uVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *param_2;
  if ((uint)*(undefined8 *)(lVar10 + 0x20) <= param_3) {
    return 6;
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(lVar10 + 0x130);
  }
  else {
    param_3 = param_3 - 1;
  }
  uVar3 = *(undefined2 *)(*(long *)(lVar10 + 0x108) + 0x880f2);
  lVar9 = *(long *)(*(long *)(lVar10 + 0x108) + 0x60) + (ulong)param_3 * 0x38;
  uVar1 = *(undefined8 *)(lVar9 + 0x20);
  uVar2 = *(undefined8 *)(lVar9 + 0x28);
  uVar4 = *(ushort *)(lVar9 + 0x12);
  uVar5 = *(ushort *)(lVar9 + 0x14);
  sVar6 = *(short *)(lVar9 + 0x18);
  sVar7 = *(short *)(lVar9 + 0x1c);
  *(uint *)(param_1 + 0x98) = (uint)*(ushort *)(lVar9 + 0x16);
  *(uint *)(param_1 + 0x9c) = (uint)uVar5;
  *(int *)(param_1 + 0xa0) = (int)uVar2;
  FUN_00141cf8(param_1,uVar1);
  switch(uVar3) {
  case 1:
    uVar8 = 1;
    break;
  case 2:
    uVar8 = 3;
    break;
  default:
    goto switchD_001462f8_caseD_3;
  case 4:
    uVar8 = 4;
    break;
  case 8:
    *(undefined1 *)(param_1 + 0xb2) = 2;
    *(undefined2 *)(param_1 + 0xb0) = 0x100;
    goto switchD_001462f8_caseD_3;
  }
  *(undefined1 *)(param_1 + 0xb2) = uVar8;
switchD_001462f8_caseD_3:
  *(undefined4 *)(param_1 + 0x90) = 0x62697473;
  *(int *)(param_1 + 0xc0) = (int)sVar6;
  *(int *)(param_1 + 0xc4) = (int)sVar7;
  *(ulong *)(param_1 + 0x50) = (ulong)uVar4 << 6;
  *(ulong *)(param_1 + 0x30) = (ulong)(uint)(*(int *)(param_1 + 0x9c) << 6);
  *(long *)(param_1 + 0x40) = (long)((int)sVar6 << 6);
  *(long *)(param_1 + 0x48) = (long)((int)sVar7 << 6);
  *(ulong *)(param_1 + 0x38) = (ulong)(uint)(*(int *)(param_1 + 0x98) << 6);
  FUN_0013e04c(param_1 + 0x30,(ulong)*(ushort *)(*(long *)(lVar10 + 0x108) + 10) << 6);
  return 0;
}

