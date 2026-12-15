// 功能：功能未能确认；函数体调用了 FUN_004c15ac、FUN_004c14e4。
// rea decompile_all
// name: FUN_004c41b4
// address: 0x4c41b4
// body: available
// range: 0x4c41b4-0x4c43df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c41b4(undefined8 param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined1 *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  double dVar17;
  undefined8 local_18 [2];
  undefined1 auStack_4 [4];
  
  iVar13 = 0;
  lVar14 = 0;
  local_18[0] = param_1;
  uVar7 = FUN_004c15ac(1);
  uVar8 = FUN_004c14e4(local_18);
  FUN_004055c8(uVar8,uVar7);
  FUN_004c1f00();
  pbVar9 = (byte *)FUN_004a59b4();
  pbVar15 = pbVar9;
LAB_004c4208:
  if (*pbVar15 == 0) {
    FUN_00437fd0(pbVar9);
    FUN_004c2ed8(uVar7);
    lVar14 = FUN_004a5960(lVar14,(long)(iVar13 + 1));
    *(undefined1 *)(lVar14 + iVar13) = 0;
    return;
  }
  for (pbVar16 = pbVar15; *pbVar16 != 0; pbVar16 = pbVar16 + 1) {
    if ((*pbVar16 == 0x25) && (pbVar1 = pbVar16 + 1, pbVar16 = pbVar16 + 1, *pbVar1 != 0x25))
    goto LAB_004c4240;
  }
  goto LAB_004c4278;
LAB_004c4240:
  for (; (bVar3 = *pbVar16, bVar3 != 0 && (0x19 < (byte)((bVar3 | 0x20) + 0x9f)));
      pbVar16 = pbVar16 + 1) {
    if (bVar3 == 0x2a) {
      FUN_004c1df8("%*x formats are not supported");
    }
  }
LAB_004c4278:
  iVar6 = ((int)pbVar16 - (int)pbVar15) + 0xf0;
  iVar2 = iVar13 + iVar6;
  lVar14 = FUN_004c1670(lVar14,iVar2,auStack_4);
  bVar3 = *pbVar16;
  if (bVar3 != 0) {
    pbVar16 = pbVar16 + 1;
  }
  bVar4 = *pbVar16;
  *pbVar16 = 0;
  uVar8 = FUN_004c14e4(local_18);
  puVar10 = (uint *)FUN_004055c8(uVar8,uVar7);
  lVar12 = (long)iVar13;
  if (bVar3 == 99 || bVar3 == 0) {
    FUN_004c19b4();
    if (((*puVar10 ^ 0x4000) & 0x4201) == 0) {
      puVar11 = (undefined1 *)FUN_004c1f00(puVar10);
      uVar5 = *puVar11;
    }
    else {
      dVar17 = (double)FUN_004c19b4();
      uVar5 = (undefined1)(int)dVar17;
    }
    iVar6 = FUN_00429700(lVar14 + lVar12,pbVar15,uVar5);
  }
  else if (bVar3 == 0x73) {
    uVar8 = FUN_004c1f00();
    iVar6 = FUN_00401240();
    lVar14 = FUN_004c1670(lVar14,iVar2 + iVar6,auStack_4);
    iVar6 = FUN_00429700(lVar14 + lVar12,pbVar15,uVar8);
  }
  else {
    FUN_004c19b4();
    iVar6 = FUN_004c1e1c(lVar14 + lVar12,iVar6,pbVar15,0);
  }
  *pbVar16 = bVar4;
  if (iVar13 < iVar13 + iVar6) {
    iVar13 = iVar13 + iVar6;
  }
  pbVar15 = pbVar16;
  goto LAB_004c4208;
}

