// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004045e4
// address: 0x4045e4
// body: available
// range: 0x4045e4-0x404733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004045e4(long param_1,undefined4 param_2,void *param_3,uint param_4,uint param_5)

{
  void *pvVar1;
  uint uVar2;
  undefined4 local_8;
  undefined4 uStack_4;
  
  pvVar1 = DAT_0041e2c0;
  if ((param_5 >> 2 & 1) == 0) {
    uVar2 = (uint)(DAT_0041e3ec != 0);
  }
  else {
    uVar2 = 1;
  }
  if ((param_5 >> 3 & 1) != 0) {
    uVar2 = uVar2 | 2;
  }
  if ((param_5 >> 4 & 1) != 0) {
    uVar2 = uVar2 | 4;
  }
  if ((param_5 >> 5 & 1) != 0) {
    uVar2 = uVar2 | 8;
  }
  if (((param_5 >> 0x10 & 1) != 0) && ((*(uint *)(param_1 + 0x10) & 0xf000) == 0x4000)) {
    uVar2 = uVar2 | 0x10;
  }
  memset(DAT_0041e2c0,0,0xa0);
  *(undefined1 *)((long)pvVar1 + 0x14) = 0;
  uStack_4 = 0;
  local_8 = param_2;
  FUN_00402e30(&local_8,(long)pvVar1 + 0x18);
  *(undefined8 *)((long)pvVar1 + 0x28) = DAT_0041e2c8;
  *(undefined8 *)((long)pvVar1 + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined4 *)((long)pvVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined8 *)((long)pvVar1 + 0x38) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)((long)pvVar1 + 0x40) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)((long)pvVar1 + 0x48) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)((long)pvVar1 + 0x50) = 0;
  *(undefined4 *)((long)pvVar1 + 0x58) = 0;
  *(undefined4 *)((long)pvVar1 + 0x60) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((long)pvVar1 + 100) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((long)pvVar1 + 0x68) = *(undefined4 *)(param_1 + 0x10);
  *(uint *)((long)pvVar1 + 0x6c) = uVar2;
  *(uint *)((long)pvVar1 + 0x70) = param_4;
  *(short *)((long)pvVar1 + 0x84) = (short)DAT_0041e3ec;
  if (param_4 != 0) {
    memcpy((void *)((long)pvVar1 + 0xa0),param_3,(ulong)param_4);
  }
  FUN_004044b0(&local_8,0,pvVar1,param_4 + 0xa0);
  return;
}

