// 功能：功能未能确认；检查 uVar2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c2694
// address: 0x4c2694
// body: available
// range: 0x4c2694-0x4c297b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004c2694(undefined8 *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int local_14;
  int local_10;
  int iStack_c;
  
  uVar6 = FUN_0042e6f0(*param_1);
  lVar5 = DAT_00529358;
  local_14 = *(int *)((long)param_1 + 0x14);
  lVar13 = param_1[1];
  iVar12 = *(int *)(param_1 + 2);
  iVar7 = *(int *)(param_1 + 3);
  uVar2 = *(uint *)(DAT_00529358 + 0x2a0);
  if (lVar13 == 0) {
    lVar13 = FUN_004c1670(0,0x100,&local_14);
  }
  iVar14 = 0;
  iVar16 = 0;
  do {
    iVar10 = iVar7;
    lVar18 = lVar13 + iVar12;
    if (iVar10 < 1) {
LAB_004c2828:
      iVar19 = iVar10;
      iVar16 = iVar10;
    }
    else {
      if ((*(uint *)(lVar5 + 0x2a0) & 0xff00) != 0x2100) {
        pcVar9 = (char *)(lVar18 + iVar14);
        if ((uVar2 & 0xff) == 0) {
          while (*pcVar9 == '\n') {
            iVar14 = iVar14 + 1;
            pcVar9 = pcVar9 + 1;
          }
          lVar15 = FUN_0043aac0(pcVar9,"\n\n");
          if (lVar15 == 0) goto LAB_004c2828;
          iVar16 = (int)lVar15 - (int)lVar18;
          lVar15 = 0;
          do {
            iVar19 = iVar16 + (int)lVar15;
            lVar15 = lVar15 + 1;
            cVar4 = *(char *)(lVar18 + lVar15 + iVar16 + -1);
          } while (cVar4 == '\n');
          if (cVar4 == '\0') goto LAB_004c2830;
        }
        else {
          lVar15 = FUN_00401f70(lVar18 + iVar16,uVar2 & 0xff);
          if ((lVar15 == 0) &&
             (lVar15 = FUN_0043af78(lVar18 + iVar16,0,(long)(iVar10 - iVar16)), lVar15 == 0))
          goto LAB_004c2828;
          iVar16 = (int)lVar15 - (int)lVar18;
          iVar19 = iVar16 + 1;
        }
LAB_004c28dc:
        uVar11 = 1;
        goto LAB_004c28e4;
      }
      if (*(int *)(lVar5 + -0x18) == 0) {
        uVar8 = *(undefined8 *)(lVar5 + 0x2a8);
      }
      else {
        uVar8 = *(undefined8 *)(lVar5 + 0x2b0);
      }
      iVar7 = FUN_004597f0(uVar8,lVar18,1,&local_10,0);
      if (iVar7 != 0) goto LAB_004c2828;
      iVar19 = iStack_c;
      iVar16 = local_10;
      if (*(char *)(lVar18 + iStack_c) != '\0') goto LAB_004c28dc;
    }
LAB_004c2830:
    if (0 < iVar12) {
      iVar12 = 0;
      FUN_00401640(lVar13,lVar18,(long)(iVar10 + 1));
    }
    lVar13 = FUN_004c1670(lVar13,iVar12 + iVar10 + 0x80,&local_14);
    lVar18 = lVar13 + iVar12;
    iVar7 = FUN_004a68ac(uVar6,lVar18 + iVar10,(long)((local_14 - iVar10) + -1));
    iVar7 = iVar10 + iVar7;
    bVar1 = iVar10 <= iVar7;
    if (!bVar1) {
      FUN_004c2638((double)*DAT_00529350,*(undefined8 *)(lVar5 + 0x80));
      iVar7 = 0;
    }
    uVar11 = (uint)bVar1;
    *(undefined1 *)(lVar18 + iVar7) = 0;
    if (iVar7 <= iVar10) {
      iVar10 = iVar7;
      if (iVar7 == 0) {
        uVar11 = bVar1 - 1;
      }
      else {
LAB_004c28e4:
        lVar17 = (long)iVar16;
        lVar15 = (long)iVar19;
        uVar3 = *(undefined1 *)(lVar18 + lVar17);
        *(undefined1 *)(lVar18 + lVar17) = 0;
        FUN_004c24f8(param_2,lVar18 + iVar14);
        *param_2 = *param_2 | 0x200;
        *(undefined1 *)(lVar18 + lVar17) = uVar3;
        uVar3 = *(undefined1 *)(lVar18 + lVar15);
        *(undefined1 *)(lVar18 + lVar15) = 0;
        FUN_004c24f8(*(undefined8 *)(lVar5 + 0x48),lVar18 + lVar17);
        *(undefined1 *)(lVar18 + lVar15) = uVar3;
      }
      *(int *)(param_1 + 2) = iVar12 + iVar19;
      *(int *)((long)param_1 + 0x14) = local_14;
      param_1[1] = lVar13;
      *(int *)(param_1 + 3) = iVar10 - iVar19;
      return uVar11;
    }
    iVar16 = iVar10;
  } while( true );
}

