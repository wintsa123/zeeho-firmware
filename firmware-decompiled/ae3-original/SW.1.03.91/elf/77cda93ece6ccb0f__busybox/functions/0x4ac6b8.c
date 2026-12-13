// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_004ac6b8
// address: 0x4ac6b8
// body: available
// range: 0x4ac6b8-0x4ac9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ac6b8(long *param_1,char *param_2,int param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  char cVar11;
  uint uVar12;
  ulong uVar13;
  char *pcVar14;
  ulong uVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  undefined1 auStack_80 [128];
  
  bVar2 = false;
  pcVar18 = (char *)(*param_1 + (ulong)param_4);
  pcVar14 = param_2;
  for (pcVar16 = param_2; cVar11 = *pcVar16, cVar11 != '\0';
      pcVar16 = pcVar16 + (long)(int)uVar12 + 1) {
    if (cVar11 == '*' || cVar11 == '?') {
LAB_004ac784:
      uVar12 = 0;
      bVar2 = true;
    }
    else {
      if (cVar11 == '[') {
        pcVar6 = pcVar16 + 2;
        if (pcVar16[1] != '!') {
          pcVar6 = pcVar16 + 1;
        }
        while( true ) {
          if (*pcVar6 == '\\') {
            pcVar6 = pcVar6 + 1;
          }
          if (*pcVar6 == '/' || *pcVar6 == '\0') {
            uVar12 = 0;
            goto LAB_004ac78c;
          }
          if (pcVar6[1] == ']') break;
          pcVar6 = pcVar6 + 1;
        }
        goto LAB_004ac784;
      }
      bVar4 = cVar11 == '\\';
      uVar13 = (ulong)bVar4;
      uVar12 = (uint)bVar4;
      if (pcVar16[bVar4] == '/') {
        if (bVar2) goto LAB_004ac7ec;
        pcVar14 = pcVar16 + (ulong)bVar4 + 1;
      }
    }
LAB_004ac78c:
  }
  if (bVar2) {
    uVar13 = 0;
LAB_004ac7ec:
    pcVar6 = param_2;
    pcVar17 = pcVar18;
    if (param_2 < pcVar14) {
      while( true ) {
        if (*pcVar6 == '\\') {
          pcVar6 = pcVar6 + 1;
        }
        pcVar18 = pcVar17 + 1;
        *pcVar17 = *pcVar6;
        if (pcVar14 <= pcVar6 + 1) break;
        pcVar6 = pcVar6 + 1;
        pcVar17 = pcVar18;
      }
    }
    *pcVar18 = '\0';
    puVar7 = (undefined *)*param_1;
    uVar15 = (long)pcVar18 - (long)puVar7;
    if ((int)uVar15 == 0) {
      puVar7 = &DAT_0050ca18;
    }
    lVar8 = FUN_00443c50(puVar7);
    if (lVar8 != 0) {
      bVar2 = *pcVar16 != '\0';
      if (bVar2) {
        *pcVar16 = '\0';
        pcVar16 = pcVar16 + (long)(int)uVar13 + 1;
      }
      lVar3 = DAT_00529370;
      param_3 = param_3 - ((int)pcVar16 - (int)param_2);
      pcVar6 = pcVar14;
      if (*pcVar14 == '\\') {
        pcVar6 = pcVar14 + 1;
      }
      cVar11 = *pcVar6;
      while ((*(int *)(lVar3 + 0x44) == 0 && (lVar9 = FUN_00443ca8(lVar8), lVar9 != 0))) {
        if (*(char *)(lVar9 + 0x13) != '.' || cVar11 == '.') {
          iVar5 = FUN_0044bc28(pcVar14,lVar9 + 0x13,0);
          if (iVar5 == 0) {
            if (bVar2) {
              puVar10 = (undefined1 *)FUN_00401b40(pcVar18,lVar9 + 0x13);
              *puVar10 = 0x2f;
              iVar5 = ((int)puVar10 - (int)*param_1) + 1;
              iVar1 = param_3 + iVar5;
              if (*(uint *)(param_1 + 1) < iVar1 + 0xffU) {
                lVar9 = FUN_004a5960();
                *param_1 = lVar9;
                *(int *)(param_1 + 1) = iVar1 + 0x10ff;
              }
              FUN_004ac6b8(param_1,pcVar16,param_3,iVar5);
              pcVar18 = (char *)(*param_1 + (uVar15 & 0xffffffff));
            }
            else {
              FUN_00401080();
              FUN_004aa544(*param_1);
            }
          }
        }
      }
      FUN_00443c60(lVar8);
      if (bVar2) {
        cVar11 = '\\';
        if ((int)uVar13 == 0) {
          cVar11 = '/';
        }
        pcVar16[-1 - uVar13] = cVar11;
      }
    }
  }
  else if (param_4 != 0) {
    while( true ) {
      if (*param_2 == '\\') {
        param_2 = param_2 + 1;
      }
      *pcVar18 = *param_2;
      if (*param_2 == '\0') break;
      param_2 = param_2 + 1;
      pcVar18 = pcVar18 + 1;
    }
    iVar5 = FUN_0045e790(*param_1,auStack_80);
    if (iVar5 == 0) {
      FUN_004aa544(*param_1);
    }
  }
  return;
}

