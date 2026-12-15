// 功能：功能未能确认；可见将 1 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0041fd50
// address: 0x41fd50
// body: available
// range: 0x41fd50-0x420027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0041fd50(long param_1,undefined1 *param_2,long param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  long lVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  long lVar13;
  
  *param_2 = 0x30;
  *(undefined2 *)(param_2 + 2) = 1;
  iVar7 = FUN_0042e068(2,*(undefined4 *)(param_1 + 0xc));
  if (iVar7 == 0) {
    uVar12 = *(uint *)(param_1 + 0xc);
    pcVar9 = "Invalid group cipher (%d).";
    goto LAB_0041fda0;
  }
  param_2[4] = (char)((uint)iVar7 >> 0x18);
  param_2[5] = (char)((uint)iVar7 >> 0x10);
  param_2[7] = (char)iVar7;
  param_2[6] = (char)((uint)iVar7 >> 8);
  puVar1 = param_2 + 10;
  iVar7 = FUN_0042e124(puVar1,*(undefined4 *)(param_1 + 0x2c));
  lVar13 = (long)(iVar7 << 2);
  if (iVar7 == 0) {
    pcVar9 = "Invalid pairwise cipher (%d).";
    uVar12 = *(uint *)(param_1 + 0x2c);
    goto LAB_0041fda0;
  }
  param_2[8] = (char)iVar7;
  param_2[9] = (char)((uint)iVar7 >> 8);
  cVar6 = (*(uint *)(param_1 + 4) & 1) != 0;
  if ((bool)cVar6) {
    lVar4 = lVar13 + 6;
    *(undefined4 *)(puVar1 + lVar13 + 2) = 0x1ac0f00;
  }
  else {
    lVar4 = lVar13 + 2;
  }
  pbVar10 = puVar1 + lVar4;
  pbVar11 = pbVar10;
  if ((*(uint *)(param_1 + 4) >> 1 & 1) != 0) {
    cVar6 = cVar6 + '\x01';
    pbVar11 = pbVar10 + 4;
    pbVar10[0] = 0;
    pbVar10[1] = 0xf;
    pbVar10[2] = 0xac;
    pbVar10[3] = 2;
  }
  pbVar10 = pbVar11;
  if ((*(uint *)(param_1 + 4) >> 5 & 1) != 0) {
    cVar6 = cVar6 + '\x01';
    pbVar10 = pbVar11 + 4;
    pbVar11[0] = 0;
    pbVar11[1] = 0xf;
    pbVar11[2] = 0xac;
    pbVar11[3] = 3;
  }
  pbVar11 = pbVar10;
  if ((*(uint *)(param_1 + 4) >> 6 & 1) != 0) {
    cVar6 = cVar6 + '\x01';
    pbVar11 = pbVar10 + 4;
    pbVar10[0] = 0;
    pbVar10[1] = 0xf;
    pbVar10[2] = 0xac;
    pbVar10[3] = 4;
  }
  pbVar10 = pbVar11;
  if ((*(uint *)(param_1 + 4) >> 7 & 1) != 0) {
    cVar6 = cVar6 + '\x01';
    pbVar10 = pbVar11 + 4;
    pbVar11[0] = 0;
    pbVar11[1] = 0xf;
    pbVar11[2] = 0xac;
    pbVar11[3] = 5;
  }
  pbVar11 = pbVar10;
  if ((*(uint *)(param_1 + 4) >> 8 & 1) != 0) {
    cVar6 = cVar6 + '\x01';
    pbVar11 = pbVar10 + 4;
    pbVar10[0] = 0;
    pbVar10[1] = 0xf;
    pbVar10[2] = 0xac;
    pbVar10[3] = 6;
  }
  pbVar10 = pbVar11;
  if ((*(uint *)(param_1 + 4) >> 0x10 & 1) != 0) {
    cVar6 = cVar6 + '\x01';
    pbVar10 = pbVar11 + 4;
    pbVar11[0] = 0;
    pbVar11[1] = 0xf;
    pbVar11[2] = 0xac;
    pbVar11[3] = 0xb;
  }
  pbVar11 = pbVar10;
  if ((*(uint *)(param_1 + 4) >> 0x11 & 1) != 0) {
    cVar6 = cVar6 + '\x01';
    pbVar11 = pbVar10 + 4;
    pbVar10[0] = 0;
    pbVar10[1] = 0xf;
    pbVar10[2] = 0xac;
    pbVar10[3] = 0xc;
  }
  uVar12 = *(uint *)(param_1 + 4);
  if ((uVar12 >> 0xf & 1) == 0) {
    if (cVar6 == '\0') {
      pcVar9 = "Invalid key management type (%d).";
      goto LAB_0041fda0;
    }
  }
  else {
    cVar6 = cVar6 + '\x01';
    pbVar11[0] = 0x50;
    pbVar11[1] = 0x6f;
    pbVar11[2] = 0x9a;
    pbVar11[3] = 1;
    pbVar11 = pbVar11 + 4;
  }
  puVar1[lVar13 + 1] = 0;
  puVar1[lVar13] = cVar6;
  bVar5 = *(int *)(param_1 + 0x30) != 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    bVar5 = bVar5 | 0xc;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    bVar3 = bVar5 | 0x80;
    bVar5 = bVar5 | 0xc0;
    if (*(int *)(param_1 + 0x4c) != 2) {
      bVar5 = bVar3;
    }
  }
  pbVar11[1] = 0;
  pbVar10 = pbVar11 + 2;
  *pbVar11 = bVar5;
  if (param_4 != (undefined8 *)0x0) {
    if ((long)(param_2 + (param_3 - (long)pbVar10)) < 0x12) {
      return 0xffffffff;
    }
    pbVar11[2] = 1;
    pbVar11[3] = 0;
    uVar2 = param_4[1];
    *(undefined8 *)(pbVar11 + 4) = *param_4;
    *(undefined8 *)(pbVar11 + 0xc) = uVar2;
    pbVar10 = pbVar11 + 0x14;
  }
  if ((*(int *)(param_1 + 0x4c) == 0) || (*(int *)(param_1 + 0x50) == 0x20)) goto LAB_00420000;
  if ((long)(param_2 + (param_3 - (long)pbVar10)) < 6) {
    return 0xffffffff;
  }
  pbVar11 = pbVar10;
  if (param_4 == (undefined8 *)0x0) {
    pbVar11 = pbVar10 + 2;
    pbVar10[0] = 0;
    pbVar10[1] = 0;
  }
  uVar12 = *(uint *)(param_1 + 0x50);
  if (uVar12 == 0x800) {
    uVar8 = 0xbac0f00;
  }
  else if ((int)uVar12 < 0x801) {
    if (uVar12 != 0x20) {
LAB_0041ffc8:
      pcVar9 = "Invalid group management cipher (0x%x)";
LAB_0041fda0:
      FUN_00427ff0(2,pcVar9,uVar12);
      return 0xffffffff;
    }
    uVar8 = 0x6ac0f00;
  }
  else if (uVar12 == 0x1000) {
    uVar8 = 0xcac0f00;
  }
  else {
    if (uVar12 != 0x2000) goto LAB_0041ffc8;
    uVar8 = 0xdac0f00;
  }
  *(undefined4 *)pbVar11 = uVar8;
  pbVar10 = pbVar11 + 4;
LAB_00420000:
  param_2[1] = (char)((long)pbVar10 - (long)param_2) + -2;
  return (long)pbVar10 - (long)param_2;
}

