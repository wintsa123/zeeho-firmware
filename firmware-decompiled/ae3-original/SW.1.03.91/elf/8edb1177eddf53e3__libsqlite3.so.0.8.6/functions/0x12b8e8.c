// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x120 处的操作。
// rea decompile_all
// name: FUN_0012b8e8
// address: 0x12b8e8
// body: available
// range: 0x12b8e8-0x12bb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b8e8(long *param_1,long param_2)

{
  uint uVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int local_14;
  long local_10;
  uint local_8;
  uint local_4;
  
  uVar1 = *(uint *)(param_2 + 0x34);
  sVar2 = *(short *)(param_2 + 0x108);
  local_14 = *(int *)(param_2 + 0x80);
  iVar4 = *(int *)(param_2 + 0x38) + uVar1;
  lVar7 = *param_1;
  if (uVar1 == 0 && 0 < iVar4) {
    iVar4 = iVar4 + 1;
  }
  local_10 = param_1[0xd] + (long)((int)param_1[0x17] * 0x18);
  local_8 = *(int *)(param_2 + 0x40) + (int)param_1[0x17] * -0x18 & 0xfffffff8;
  FUN_00126a38(param_1,&local_14);
  if (*(char *)(param_2 + 0x20) == '\0') {
    bVar3 = false;
  }
  else {
    bVar3 = *(char *)(param_2 + 0x21) != '\0';
  }
  *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) & 0x7f | bVar3 << 7;
  if ((*(char *)(param_2 + 0x10b) != '\0') && (iVar4 < 10)) {
    iVar4 = 10;
  }
  *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) & 0xfc;
  do {
    lVar6 = param_1[0xe];
    local_4 = 0;
    if (lVar6 == 0) {
      lVar6 = FUN_0011dcb4(&local_10,iVar4 * 0x38);
    }
    param_1[0xe] = lVar6;
    lVar6 = param_1[0x14];
    if (lVar6 == 0) {
      lVar6 = FUN_0011dcb4(&local_10,sVar2 * 0x38);
    }
    param_1[0x14] = lVar6;
    lVar6 = param_1[0xf];
    if (lVar6 == 0) {
      lVar6 = FUN_0011dcb4(&local_10,local_14 << 3);
    }
    param_1[0xf] = lVar6;
    lVar6 = param_1[0x13];
    if (lVar6 == 0) {
      lVar6 = FUN_0011dcb4(&local_10,uVar1 << 3);
    }
    param_1[0x13] = lVar6;
    if (local_4 == 0) break;
    local_10 = FUN_00125068(lVar7,(long)(int)local_4);
    param_1[0x1e] = local_10;
    local_8 = local_4;
  } while (*(char *)(lVar7 + 0x61) == '\0');
  param_1[0x15] = *(long *)(param_2 + 0x120);
  *(undefined8 *)(param_2 + 0x120) = 0;
  *(byte *)((long)param_1 + 0xc1) =
       *(byte *)((long)param_1 + 0xc1) & 0xf0 |
       *(byte *)((long)param_1 + 0xc1) & 3 | (*(byte *)(param_2 + 0x10b) & 3) << 2;
  if (*(char *)(lVar7 + 0x61) == '\0') {
    *(short *)(param_1 + 4) = sVar2;
    *(uint *)((long)param_1 + 0x2c) = uVar1;
    lVar6 = param_1[0x14];
    for (iVar5 = (int)sVar2; 0 < iVar5; iVar5 = iVar5 + -1) {
      *(undefined2 *)(lVar6 + 8) = 1;
      *(undefined4 *)(lVar6 + 0x20) = 0;
      *(long *)(lVar6 + 0x28) = lVar7;
      lVar6 = lVar6 + 0x38;
    }
    *(int *)(param_1 + 5) = iVar4;
    lVar6 = param_1[0xe];
    for (; 0 < iVar4; iVar4 = iVar4 + -1) {
      *(undefined2 *)(lVar6 + 8) = 0x80;
      *(undefined4 *)(lVar6 + 0x20) = 0;
      *(long *)(lVar6 + 0x28) = lVar7;
      lVar6 = lVar6 + 0x38;
    }
    memset((void *)param_1[0x13],0,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)
    ;
  }
  else {
    *(undefined2 *)(param_1 + 4) = 0;
    param_1[5] = 0;
  }
  *(undefined4 *)((long)param_1 + 0x24) = 0x2df20da3;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  *(undefined2 *)((long)param_1 + 0xbe) = 0xff02;
  param_1[6] = -0xffffffff;
  return;
}

