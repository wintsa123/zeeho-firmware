// 功能：功能未能确认；函数体调用了 FUN_00414c88、FUN_00414cb0。
// rea decompile_all
// name: FUN_00480214
// address: 0x480214
// body: available
// range: 0x480214-0x48031b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00480214(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined8 local_4a;
  undefined8 uStack_42;
  undefined8 local_3a;
  undefined8 uStack_32;
  undefined8 local_2a;
  undefined8 uStack_22;
  undefined8 local_1a;
  undefined8 uStack_12;
  undefined8 local_a;
  
  *(undefined8 *)(param_2 + 0xac) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0xb4) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0xbc) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0xc4) = *(undefined8 *)(param_2 + 0x40);
  FUN_00414c88(param_2 + 0x28,0x20);
  local_50 = (undefined2)*(undefined4 *)(param_1 + 0xc0);
  uVar1 = *(int *)(param_2 + 0x1c) - 1;
  uStack_4e = (undefined2)*(undefined4 *)(param_1 + 0xc2);
  uStack_4c = (undefined2)((uint)*(undefined4 *)(param_1 + 0xc2) >> 0x10);
  local_4a = *(undefined8 *)(param_2 + 0xac);
  uStack_42 = *(undefined8 *)(param_2 + 0xb4);
  local_2a = 0;
  uStack_22 = 0;
  local_3a = *(undefined8 *)(param_2 + 0xbc);
  uStack_32 = *(undefined8 *)(param_2 + 0xc4);
  local_1a = 0;
  uStack_12 = 0;
  local_a = 0;
  iVar3 = *(int *)(param_2 + 0x18);
  FUN_00414cb0();
  iVar2 = FUN_00488158(&uStack_22,(long)iVar3);
  iVar2 = iVar2 >> 0x1f;
  iVar3 = FUN_00487c54(param_2 + 0x4c,0x20,"Group key expansion",&local_50,0x4e,
                       param_2 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5)
                                 + 0x6c,(long)iVar3);
  if (iVar3 < 0) {
    iVar2 = -1;
  }
  uVar1 = *(int *)(param_2 + 0x1c) - 1;
  FUN_004162d4(2,"GTK",param_2 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5)
                                 + 0x6c,(long)*(int *)(param_2 + 0x18));
  return iVar2;
}

