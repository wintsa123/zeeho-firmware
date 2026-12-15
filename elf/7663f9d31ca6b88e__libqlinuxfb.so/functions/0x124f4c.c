// 功能：功能未能确认；通过 *plVar3 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00124f4c
// address: 0x124f4c
// body: available
// range: 0x124f4c-0x12507f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00124f4c(undefined8 param_1,long param_2)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  undefined1 local_6;
  undefined1 local_5;
  byte local_4;
  byte bStack_3;
  ushort local_2;
  
  local_30 = *(undefined8 *)(param_2 + 0x10);
  FUN_00121008();
  local_28 = *(undefined8 *)(param_2 + 0x18);
  FUN_00121008();
  FUN_001210ec(auStack_20,param_2 + 0x20);
  local_8 = *(undefined2 *)(param_2 + 0x38);
  local_6 = *(undefined1 *)(param_2 + 0x3a);
  local_5 = *(undefined1 *)(param_2 + 0x3b);
  iVar1 = (*(ushort *)(param_2 + 0x3c) >> 2 & 0xfff) << 2;
  _local_4 = CONCAT11((byte)((uint)iVar1 >> 8) | *(byte *)(param_2 + 0x3d) & 0xc0,
                      *(byte *)(param_2 + 0x3c) & 3 | (byte)iVar1);
  local_2 = (ushort)(byte)(*(byte *)(param_2 + 0x3e) & 1 | (*(byte *)(param_2 + 0x3e) >> 1 & 1) << 1
                          );
  local_2 = local_2 | (ushort)(((uint)((long)((ulong)*(ushort *)(param_2 + 0x3e) << 0x30) >> 0x32) &
                               0x3fff) << 2);
  local_18 = *(undefined8 *)(param_2 + 0x28);
  uStack_10 = param_1;
  plVar3 = operator_new(0x9a8);
  FUN_00124d40(plVar3,&local_30);
  cVar2 = FUN_00124c74(plVar3,param_2);
  plVar4 = plVar3;
  if (cVar2 == '\0') {
    plVar4 = (long *)0x0;
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  FUN_00128640(&local_30);
  return plVar4;
}

