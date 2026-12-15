// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_004c7578
// address: 0x4c7578
// body: available
// range: 0x4c7578-0x4c7887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004c7578(char *param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char **ppcVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_88 = ".";
  lVar5 = FUN_00402050(param_1,0x2f);
  if (lVar5 == 0) {
    if (param_2 == 0) {
      if ((*(uint *)*DAT_00529788 >> 4 & 1) == 0) {
        pcVar14 = (char *)FUN_0041a800("PATH");
      }
      else {
        pcVar14 = *(char **)((uint *)*DAT_00529788 + 2);
      }
      if (((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) &&
         ((*pcVar14 != ':' || (pcVar14[1] != '\0')))) {
        uVar12 = 1;
        pcVar13 = pcVar14;
        while ((lVar5 = FUN_00401f70(pcVar13,0x3a), lVar5 != 0 &&
               (pcVar13 = (char *)(lVar5 + 1), *(char *)(lVar5 + 1) != '\0'))) {
          uVar12 = (ulong)((int)uVar12 + 1);
        }
        ppcVar6 = (char **)FUN_004a593c(-(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3);
        lVar5 = 0;
        pcVar14 = (char *)FUN_004a59b4(pcVar14);
        *ppcVar6 = pcVar14;
        while( true ) {
          iVar15 = (int)lVar5 + 1;
          puVar7 = (undefined1 *)FUN_00401f70(pcVar14,0x3a);
          if (puVar7 == (undefined1 *)0x0) break;
          *puVar7 = 0;
          pcVar14 = puVar7 + 1;
          lVar5 = lVar5 + 1;
          if (puVar7[1] == '\0') break;
          ppcVar6[lVar5] = pcVar14;
        }
        pcVar13 = (char *)0x0;
        goto LAB_004c7724;
      }
    }
    pcVar13 = (char *)0x0;
    pcVar14 = param_1;
  }
  else {
    pcVar14 = (char *)(lVar5 + 1);
    pcVar13 = (char *)FUN_004a59d8(param_1,(int)pcVar14 - (int)param_1);
    if (*pcVar13 == '~') {
      pcVar9 = pcVar13 + 1;
      if (pcVar13[1] == '/') {
        lVar5 = DAT_00529788[9];
        pcVar8 = pcVar9;
      }
      else {
        pcVar8 = (char *)FUN_00401f70(pcVar9,0x2f);
        *pcVar8 = '\0';
        lVar5 = FUN_00444700(pcVar9);
        *pcVar8 = '/';
        if (lVar5 == 0) goto LAB_004c770c;
        lVar5 = *(long *)(lVar5 + 0x20);
      }
      if (lVar5 != 0) {
        pcVar9 = (char *)FUN_004a4a3c(lVar5,pcVar8);
        FUN_00437fd0(pcVar13);
        pcVar13 = pcVar9;
      }
    }
LAB_004c770c:
    local_88 = pcVar13;
  }
  ppcVar6 = &local_88;
  iVar15 = 1;
  param_1 = pcVar14;
LAB_004c7724:
  lVar5 = 0;
  uVar2 = FUN_00401240(param_1);
  do {
    lVar10 = FUN_00443c50(ppcVar6[lVar5]);
    if (lVar10 != 0) {
      while (lVar11 = FUN_00443ca8(lVar10), lVar11 != 0) {
        lVar1 = lVar11 + 0x13;
        if ((((*param_1 != '\0') || (*(char *)(lVar11 + 0x13) != '.')) ||
            ((*(char *)(lVar11 + 0x14) != '\0' &&
             ((*(char *)(lVar11 + 0x14) != '.' || (*(char *)(lVar11 + 0x15) != '\0')))))) &&
           (lVar11 = FUN_004a4830(lVar1,param_1), lVar11 != 0)) {
          lVar11 = FUN_004a4a3c(ppcVar6[lVar5],lVar1);
          iVar3 = FUN_0045e770(lVar11,auStack_80);
          if ((iVar3 == 0) || (iVar3 = FUN_0045e790(lVar11,auStack_80), iVar3 == 0)) {
            uVar4 = FUN_00401240(lVar1);
            lVar11 = FUN_004a5960(lVar11,uVar4 + 2);
            FUN_00401080(lVar11,lVar1);
            if ((local_70 & 0xf000) == 0x4000) {
              *(undefined1 *)(lVar11 + (ulong)uVar4) = 0x2f;
              *(undefined1 *)(lVar11 + (ulong)(uVar4 + 1)) = 0;
            }
            else if (param_2 == 1) goto LAB_004c7824;
            FUN_004c749c(lVar11);
          }
          else {
LAB_004c7824:
            FUN_00437fd0(lVar11);
          }
        }
      }
      FUN_00443c60(lVar10);
    }
    lVar5 = lVar5 + 1;
    if (iVar15 <= (int)lVar5) {
      if (ppcVar6 != &local_88) {
        FUN_00437fd0(*ppcVar6);
        FUN_00437fd0(ppcVar6);
      }
      FUN_00437fd0(pcVar13);
      return uVar2;
    }
  } while( true );
}

