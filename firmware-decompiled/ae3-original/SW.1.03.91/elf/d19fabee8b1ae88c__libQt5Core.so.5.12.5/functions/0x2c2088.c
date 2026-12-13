// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002c2088
// address: 0x2c2088
// body: available
// range: 0x2c2088-0x2c2273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002c2088(undefined4 *param_1,char *param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  char *pcVar4;
  long lVar5;
  char *local_18 [2];
  undefined4 local_4;
  
  local_18[0] = param_2;
  if ((param_3 & 1) == 0) {
    local_18[0] = param_2 + 1;
    *param_2 = '{';
  }
  local_4 = FUN_001d3660(*param_1);
  lVar5 = 0;
  pcVar4 = local_18[0];
  do {
    local_18[0] = pcVar4;
    bVar3 = *(byte *)((long)local_18 + lVar5 + 0x14);
    lVar5 = lVar5 + 1;
    *local_18[0] = "0123456789abcdef"[bVar3 >> 4];
    local_18[0][1] = "0123456789abcdef"[(ulong)bVar3 & 0xf];
    pcVar4 = local_18[0] + 2;
  } while (lVar5 != 4);
  uVar2 = param_3 & 3;
  if (uVar2 != 3) {
    local_18[0][2] = '-';
    pcVar4 = local_18[0] + 3;
  }
  local_18[0] = pcVar4;
  FUN_002c2820(local_18,*(undefined2 *)(param_1 + 1));
  if (uVar2 != 3) {
    *local_18[0] = '-';
    local_18[0] = local_18[0] + 1;
  }
  FUN_002c2820(local_18,*(undefined2 *)((long)param_1 + 6));
  if (uVar2 != 3) {
    *local_18[0] = '-';
    local_18[0] = local_18[0] + 1;
  }
  bVar3 = *(byte *)(param_1 + 2);
  *local_18[0] = "0123456789abcdef"[bVar3 >> 4];
  local_18[0][1] = "0123456789abcdef"[(ulong)bVar3 & 0xf];
  bVar3 = *(byte *)((long)param_1 + 9);
  local_18[0][2] = "0123456789abcdef"[bVar3 >> 4];
  local_18[0][3] = "0123456789abcdef"[(ulong)bVar3 & 0xf];
  pcVar4 = local_18[0] + 4;
  if (uVar2 != 3) {
    local_18[0][4] = '-';
    pcVar4 = local_18[0] + 5;
  }
  local_18[0] = pcVar4;
  lVar5 = 0;
  pcVar4 = local_18[0];
  do {
    local_18[0] = pcVar4;
    lVar1 = lVar5 + 1;
    bVar3 = *(byte *)((long)param_1 + lVar5 + 10);
    *local_18[0] = "0123456789abcdef"[bVar3 >> 4];
    local_18[0][1] = "0123456789abcdef"[(ulong)bVar3 & 0xf];
    lVar5 = lVar1;
    pcVar4 = local_18[0] + 2;
  } while (lVar1 != 6);
  if ((param_3 & 1) == 0) {
    local_18[0][2] = '}';
    pcVar4 = local_18[0] + 3;
  }
  local_18[0] = pcVar4;
  return local_18[0];
}

