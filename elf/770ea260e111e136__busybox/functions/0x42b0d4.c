// 功能：功能未能确认；函数体调用了 FUN_0042e584、FUN_0042e4e0。
// rea decompile_all
// name: FUN_0042b0d4
// address: 0x42b0d4
// body: available
// range: 0x42b0d4-0x42b1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042b0d4(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  
  FUN_0042e584(param_1,0x39,0x4002);
  iVar2 = FUN_0042e4e0(param_1 + 0xf0);
  iVar3 = 0;
  uVar4 = 1;
  do {
    if (((int)(uint)(byte)(&DAT_004be274)[(int)uVar4 >> 3] >> (uVar4 & 7) & 1U) != 0) {
      iVar1 = iVar2 + 2 + iVar3;
      iVar3 = iVar3 + 1;
      *(char *)(param_1 + iVar1 + 0xf0) = (char)uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0xff);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + iVar2 + 0xf0) = 0x37;
    *(char *)(param_1 + (iVar2 + 1) + 0xf0) = (char)iVar3;
    *(undefined1 *)(param_1 + (iVar2 + 2 + iVar3) + 0xf0) = 0xff;
  }
  if (DAT_004be2c0 != 0) {
    FUN_0042e518(param_1);
  }
  if (DAT_004be2c8 != 0) {
    FUN_0042e518(param_1);
  }
  if (DAT_004be2d0 != 0) {
    FUN_0042e518(param_1);
  }
  if (((DAT_004be484 >> 0x14 & 1) != 0) && (*(int *)(param_1 + 0xc) == 0)) {
    *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) | 0x80;
  }
  for (puVar5 = DAT_004be2b0; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[1]) {
    FUN_0042e518(param_1,*puVar5);
  }
  return;
}

