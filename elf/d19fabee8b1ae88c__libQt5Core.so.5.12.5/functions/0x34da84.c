// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_0034da84
// address: 0x34da84
// body: available
// range: 0x34da84-0x34db8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034da84(undefined8 *param_1,long param_2,ulong *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  short sVar3;
  undefined8 uVar4;
  short *psVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  psVar5 = (short *)*param_1;
  sVar3 = *psVar5;
  if (sVar3 == 0x76) {
    uVar6 = 4;
  }
  else {
    uVar6 = (ulong)(ushort)psVar5[3];
  }
  pcVar7 = *(code **)(param_2 + 0x118);
  *param_3 = uVar6;
  if (pcVar7 == (code *)0x0) {
    return 0;
  }
  lVar9 = *(long *)(param_2 + 0x108);
  lVar8 = *(long *)(param_2 + 0x98);
  *(uint *)(lVar9 + 8) = ((uint)((ulong)param_1[0xf] >> 1) & 0x7fffffff) + 1;
  *(undefined4 *)(lVar9 + 0xc) = *(undefined4 *)((long)param_1 + 0x6c);
  *(undefined8 **)(lVar9 + 0x10) = param_1 + 0xe;
  *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(param_2 + 200);
  *(long *)(lVar9 + 0x38) = param_1[10] - lVar8 >> 1;
  *(ulong *)(lVar9 + 0x40) = (ulong)(ushort)psVar5[1];
  *(ulong *)(lVar9 + 0x48) = (ulong)(ushort)psVar5[2];
  if (sVar3 == 0x76) {
    *(uint *)(lVar9 + 4) = (uint)(ushort)psVar5[3];
    *(undefined8 *)(lVar9 + 0x50) = 0;
    *(undefined8 *)(lVar9 + 0x58) = 0;
    *(undefined8 *)(lVar9 + 0x60) = 0;
  }
  else {
    *(ulong *)(lVar9 + 0x50) = (ulong)(ushort)psVar5[4];
    *(undefined4 *)(lVar9 + 4) = 0;
    uVar6 = *param_3;
    *(short **)(lVar9 + 0x60) = psVar5 + 6;
    *(ulong *)(lVar9 + 0x58) = uVar6 - 7;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x110);
  uVar1 = param_1[0xe];
  uVar2 = param_1[0xf];
  param_1[0xe] = 0xffffffffffffffff;
  param_1[0xf] = 0xffffffffffffffff;
  uVar4 = (*pcVar7)(lVar9,uVar4);
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  *(undefined4 *)(lVar9 + 0x68) = 0;
  return uVar4;
}

