// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c39e0
// address: 0x4c39e0
// body: available
// range: 0x4c39e0-0x4c3c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004c39e0(undefined8 param_1,byte *param_2,int param_3,long param_4,long param_5,int param_6)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  byte *pbVar15;
  long lVar16;
  int aiStack_1c8 [38];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [64];
  int local_50 [20];
  
  puVar9 = (undefined1 *)FUN_004c3924(param_1,auStack_90);
  if (param_4 == 0) {
    param_4 = *(long *)(DAT_00529358 + 0x60);
  }
  pcVar10 = (char *)FUN_004c1f00(param_4);
  iVar12 = 0;
  lVar13 = 0;
  iVar6 = FUN_00401240(param_2);
  uVar11 = 0;
  iVar14 = 0;
  while( true ) {
    iVar7 = FUN_004597f0(puVar9,pcVar10,10,local_50,uVar11);
    iVar5 = local_50[1];
    iVar4 = local_50[0];
    if (iVar7 != 0) break;
    iVar12 = iVar12 + 1;
    iVar7 = iVar14 + local_50[1];
    lVar16 = (long)local_50[1];
    lVar13 = FUN_004c1670(lVar13,iVar6 + iVar7,auStack_94);
    FUN_00401d00(lVar13 + iVar14,pcVar10,lVar16);
    if (param_3 <= iVar12) {
      iVar7 = iVar7 - (iVar5 - iVar4);
      uVar8 = 0;
      for (pbVar15 = param_2; bVar2 = *pbVar15, bVar2 != 0; pbVar15 = pbVar15 + 1) {
        *(byte *)(lVar13 + iVar7) = bVar2;
        iVar7 = iVar7 + 1;
        if (bVar2 == 0x5c) {
          uVar8 = uVar8 + 1;
        }
        else {
          if ((bVar2 == 0x26) || ((byte)(bVar2 - 0x30) < 10 && param_6 != 0)) {
            iVar14 = 0;
            iVar3 = iVar7 - ((int)(uVar8 + 3) >> 1);
            if (bVar2 != 0x26) {
              iVar14 = bVar2 - 0x30;
              uVar8 = uVar8 + 1;
            }
            if ((uVar8 & 1) == 0) {
              lVar1 = (long)iVar14;
              iVar7 = local_50[lVar1 * 2 + 1] - local_50[lVar1 * 2];
              lVar13 = FUN_004c1670(lVar13,iVar6 + iVar3 + iVar7,auStack_94);
              FUN_00401d00(lVar13 + iVar3,pcVar10 + local_50[lVar1 * 2],(long)iVar7);
              iVar7 = iVar3 + iVar7;
            }
            else {
              iVar7 = iVar3 + 1;
              *(byte *)(lVar13 + iVar3) = bVar2;
            }
          }
          uVar8 = 0;
        }
      }
    }
    pcVar10 = pcVar10 + lVar16;
    iVar14 = iVar7;
    if (iVar12 == param_3) break;
    if (iVar4 == iVar5) {
      *(char *)(lVar13 + iVar7) = *pcVar10;
      if (*pcVar10 == '\0') goto LAB_004c3bec;
      pcVar10 = pcVar10 + 1;
      iVar7 = iVar7 + 1;
    }
    uVar11 = 1;
    iVar14 = iVar7;
  }
  iVar6 = FUN_00401240(pcVar10);
  lVar13 = FUN_004c1670(lVar13,iVar14 + iVar6,auStack_94);
  FUN_00401080(lVar13 + iVar14,pcVar10);
LAB_004c3bec:
  if (param_5 == 0) {
    param_5 = *(long *)(DAT_00529358 + 0x60);
  }
  FUN_004c24c8(param_5,lVar13);
  if (puVar9 == auStack_90) {
    FUN_00459658(puVar9);
  }
  return iVar12;
}

