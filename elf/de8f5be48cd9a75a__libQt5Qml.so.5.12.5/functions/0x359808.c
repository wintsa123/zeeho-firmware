// 功能：功能未能确认；检查 param_3 与掩码 0xffffff80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00359808
// address: 0x359808
// body: available
// range: 0x359808-0x35990b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00359808(undefined8 param_1,long *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint local_24;
  uint *local_20;
  uint *puStack_18;
  uint *local_10;
  uint *puStack_8;
  
  local_20 = &local_24;
  bVar2 = *(byte *)(param_2 + 0xd) >> 2 & 1;
  if ((*(byte *)(param_2 + 0xd) >> 2 & 1) != 0) {
    return bVar2;
  }
  local_24 = param_3;
  puStack_18 = local_20;
  local_10 = local_20;
  puStack_8 = local_20;
  if ((param_3 & 0xffffff80) == 0) {
    uVar3 = (uint)(param_2[1] - *param_2 >> 2);
    if (uVar3 != 0) {
      if (uVar3 < 7) {
        bVar1 = FUN_0035969c(&local_20);
      }
      else {
        bVar1 = FUN_003596e0(&puStack_18);
      }
      if (bVar1 != 0) {
        return bVar1;
      }
    }
    lVar5 = param_2[3];
    lVar4 = param_2[4];
  }
  else {
    uVar3 = (uint)(param_2[7] - param_2[6] >> 2);
    if (uVar3 != 0) {
      if (uVar3 < 7) {
        bVar1 = FUN_0035969c(&local_20);
      }
      else {
        bVar1 = FUN_003596e0(&puStack_18);
      }
      if (bVar1 != 0) {
        return bVar1;
      }
    }
    lVar5 = param_2[9];
    lVar4 = param_2[10];
  }
  uVar3 = (uint)(lVar4 - lVar5 >> 3);
  if (uVar3 != 0) {
    if (uVar3 < 7) {
      bVar2 = FUN_00359744(&local_10);
    }
    else {
      bVar2 = FUN_00359798(&puStack_8);
    }
  }
  return bVar2;
}

