// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00341a28
// address: 0x341a28
// body: available
// range: 0x341a28-0x341b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00341a28(int *param_1,QString *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  QString *local_48;
  int local_40 [16];
  
  local_40[0] = 8;
  local_40[1] = 8;
  local_40[2] = 1;
  local_40[3] = 8;
  local_40[4] = 0x10;
  local_40[5] = 8;
  local_40[6] = 8;
  local_40[7] = 8;
  local_40[8] = 8;
  local_40[9] = 8;
  local_40[10] = 1;
  local_40[0xb] = 8;
  local_40[0xc] = 8;
  local_40[0xd] = 8;
  local_40[0xe] = 8;
  local_40[0xf] = 8;
  local_48 = operator_new(0x20);
  *(undefined4 *)(local_48 + 8) = 0xffffffff;
  *(undefined8 **)local_48 = &QArrayData::shared_null;
  *(undefined8 *)(local_48 + 0xc) = 0xffffffffffffffff;
  *(undefined8 *)(local_48 + 0x14) = 0xffffffff;
  *(undefined4 *)(local_48 + 0x1c) = 0;
  QString::operator=(local_48,param_2);
  *(uint *)(local_48 + 8) = param_3;
  if (param_3 == 3) {
    puVar4 = operator_new(0x40);
    *puVar4 = 0;
    puVar4[1] = &QArrayData::shared_null;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined2 *)(puVar4 + 4) = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    *(undefined8 **)(local_48 + 0x18) = puVar4;
  }
  else {
    *(undefined8 *)(local_48 + 0x18) = 0;
  }
  uVar5 = -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2;
  iVar2 = *(int *)((long)local_40 + uVar5);
  iVar3 = *(int *)((long)local_40 + uVar5 + 0x20);
  uVar1 = (iVar3 + param_1[1]) - 1U & -iVar3;
  iVar3 = iVar2 + uVar1;
  if (iVar3 < 0x2d) {
    *(int *)(local_48 + 0xc) = *param_1;
    *(uint *)(local_48 + 0x10) = uVar1;
    param_1[1] = iVar3;
  }
  else {
    iVar3 = *param_1 + 1;
    *param_1 = iVar3;
    *(int *)(local_48 + 0xc) = iVar3;
    *(undefined4 *)(local_48 + 0x10) = 0;
    param_1[1] = iVar2;
  }
  *(undefined4 *)(local_48 + 0x14) = *(undefined4 *)(*(long *)(param_1 + 2) + 4);
  FUN_00346ff4(param_1 + 2,&local_48);
  FUN_003483bc(param_1 + 4,param_2,&local_48);
  return local_48;
}

