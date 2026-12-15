// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x2b 处的操作。
// rea decompile_all
// name: FUN_0011a8ac
// address: 0x11a8ac
// body: available
// range: 0x11a8ac-0x11aa8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0011a8ac(undefined8 param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  long extraout_x13;
  long extraout_x14;
  long extraout_x14_00;
  long lVar4;
  long extraout_x14_01;
  long extraout_x15;
  long extraout_x15_00;
  ushort *puVar5;
  ushort *extraout_x15_01;
  int extraout_w18;
  double dVar6;
  double dVar7;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  iVar2 = FUN_0011a79c(param_1,"20c:20e",&local_14,&local_10);
  if (iVar2 != 2) {
    return 1;
  }
  pbVar3 = (byte *)(extraout_x15 + 5);
  if (*(char *)(extraout_x15 + 5) == ':') {
    iVar2 = FUN_0011a79c(extraout_x15 + 6,&DAT_001b18ae,&local_c);
    if (iVar2 != 1) {
      return 1;
    }
    pbVar3 = (byte *)(extraout_x15_00 + 8);
    lVar4 = extraout_x14_00;
    if ((*(char *)(extraout_x15_00 + 8) != '.') ||
       (((byte)(&DAT_001aa320)[*(byte *)(extraout_x15_00 + 9)] >> 2 & 1) == 0)) goto LAB_0011aa2c;
    dVar6 = 0.0;
    pbVar3 = (byte *)(extraout_x15_00 + 9);
    dVar7 = 1.0;
    while (bVar1 = *pbVar3, ((byte)(&DAT_001aa320)[(int)(uint)bVar1] >> 2 & 1) != 0) {
      dVar7 = dVar7 * 10.0;
      pbVar3 = pbVar3 + 1;
      dVar6 = ((double)bVar1 + dVar6 * 10.0) - 48.0;
    }
    dVar6 = dVar6 / dVar7;
  }
  else {
    local_c = 0;
    lVar4 = extraout_x14;
LAB_0011aa2c:
    dVar6 = 0.0;
  }
  *(undefined1 *)(lVar4 + 0x2b) = 1;
  *(undefined4 *)(lVar4 + 0x14) = local_14;
  *(undefined4 *)(lVar4 + 0x18) = local_10;
  *(undefined2 *)(lVar4 + 0x28) = 0;
  puVar5 = &USHORT_001aa000;
  *(double *)(lVar4 + 0x20) = (double)local_c + dVar6;
  while (((&DAT_001aa320)[*pbVar3] & 1) != 0) {
    pbVar3 = pbVar3 + 1;
  }
  *(undefined4 *)(lVar4 + 0x1c) = 0;
  bVar1 = *pbVar3;
  if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
    iVar2 = FUN_0011a79c(pbVar3 + 1,"20b:20e",&local_8,&iStack_4);
    if (iVar2 != 2) {
      return 1;
    }
    pbVar3 = (byte *)(extraout_x13 + 6);
    *(int *)(extraout_x14_01 + 0x1c) = (iStack_4 + local_8 * 0x3c) * extraout_w18;
    puVar5 = extraout_x15_01;
    lVar4 = extraout_x14_01;
  }
  else {
    if ((bVar1 & 0xdf) != 0x5a) goto LAB_0011a9f0;
    pbVar3 = pbVar3 + 1;
  }
  while ((*(byte *)((long)puVar5 + (ulong)*pbVar3 + 800) & 1) != 0) {
    pbVar3 = pbVar3 + 1;
  }
  *(undefined1 *)(lVar4 + 0x2d) = 1;
  bVar1 = *pbVar3;
LAB_0011a9f0:
  if (bVar1 == 0) {
    *(bool *)(lVar4 + 0x2c) = *(int *)(lVar4 + 0x1c) != 0;
    return 0;
  }
  return 1;
}

