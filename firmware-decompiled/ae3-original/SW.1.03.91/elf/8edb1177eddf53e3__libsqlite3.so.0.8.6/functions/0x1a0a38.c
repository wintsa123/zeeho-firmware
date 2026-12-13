// 功能：功能未能确认；检查条件 *param_2 == 1。
// rea decompile_all
// name: FUN_001a0a38
// address: 0x1a0a38
// body: available
// range: 0x1a0a38-0x1a0e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a0a38(long *param_1,int *param_2,uint param_3,long *param_4)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  long *plVar13;
  char local_25;
  int local_24;
  char *local_20;
  long local_18;
  char *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  lVar12 = *(long *)(param_2 + 8);
  lVar10 = *param_1;
  iVar8 = *(int *)(lVar10 + 0x30);
  uVar3 = *(uint *)(lVar12 + 0x54);
  *param_4 = 0;
  if (((int)uVar3 < iVar8) && (uVar3 != param_3)) {
    return 0;
  }
  local_20 = *(char **)(lVar12 + 0x28);
  local_18 = *(long *)(param_2 + 10);
  if ((local_18 == param_1[6]) && ((char)param_2[0xc] == '\0')) goto LAB_001a0c54;
  piVar9 = *(int **)(param_2 + 2);
  bVar6 = false;
  bVar5 = false;
  local_24 = 0;
  while (piVar9 != (int *)0x0) {
    if (*piVar9 == 4) {
      bVar5 = true;
    }
    else if (*piVar9 == 1) {
      param_2 = piVar9;
    }
    piVar1 = piVar9 + 0xc;
    piVar9 = *(int **)(piVar9 + 2);
    if ((char)*piVar1 != '\0') {
      bVar6 = true;
    }
  }
  if (!bVar5) {
    return 0;
  }
  cVar4 = *(char *)(lVar10 + 0x1c7);
  if (*(int *)(lVar12 + 0x38) == 0) {
LAB_001a0b18:
    if (bVar6) {
LAB_001a0b1c:
      while ((local_24 == 0 && ((char)param_2[0xc] == '\0'))) {
        FUN_00166788(param_1,param_2,&local_24);
      }
      goto LAB_001a0b7c;
    }
  }
  else {
    iVar8 = param_2[0xc];
    FUN_001a0944(param_1,param_2,&local_24);
    do {
      if (local_24 != 0) {
        if (!bVar6) {
          return local_24;
        }
        goto LAB_001a0b1c;
      }
      if ((char)param_2[0xc] != '\0') goto LAB_001a0b18;
      FUN_00166788(param_1,param_2,&local_24);
    } while (((char)iVar8 != '\0') || (*(long *)(param_2 + 10) != local_18));
    if (bVar6) goto LAB_001a0b1c;
LAB_001a0b7c:
    if (local_24 != 0) {
      return local_24;
    }
  }
  lVar10 = 1;
  if (cVar4 != '\0') {
    lVar10 = -1;
  }
  bVar6 = bVar5;
  do {
    if (*param_2 == 1) {
      piVar9 = *(int **)(param_2 + 6);
    }
    else {
      piVar9 = param_2;
    }
    plVar13 = *(long **)(piVar9 + 8);
    local_20 = (char *)plVar13[8];
    local_18 = plVar13[9];
    iVar8 = (int)plVar13[1];
    local_25 = bVar5;
    if (*(char *)((long)param_1 + 0x4c) == cVar4) {
      if (iVar8 != 0) {
        local_25 = (char *)(*plVar13 + (long)iVar8) <= local_20;
      }
      while (((local_20 == (char *)0x0 || ((local_18 - param_1[6]) * lVar10 < 0)) &&
             (local_25 == '\0'))) {
        pcVar11 = (char *)*plVar13;
        local_10 = local_20;
        lVar7 = plVar13[1];
        if (local_20 == (char *)0x0) {
          local_10 = pcVar11;
          iVar8 = FUN_00116ce8(pcVar11,&local_18);
          local_10 = local_10 + iVar8;
        }
        else {
          FUN_00119d44(0,&local_10);
          for (; local_10 < pcVar11 + (int)lVar7; local_10 = local_10 + 1) {
            if (*local_10 != '\0') {
              iVar8 = FUN_00116ce8(local_10,&local_8);
              local_10 = local_10 + iVar8;
              local_18 = local_18 + lVar10 * CONCAT44(uStack_4,local_8);
              goto LAB_001a0d70;
            }
          }
          local_25 = '\x01';
        }
LAB_001a0d70:
        local_20 = local_10;
      }
    }
    else {
      if (iVar8 != 0) {
        if (local_20 == (char *)0x0) {
          local_25 = false;
        }
        else {
          local_25 = local_20 <= (char *)*plVar13;
        }
      }
      while (((local_20 == (char *)0x0 || (0 < (local_18 - param_1[6]) * lVar10)) &&
             (local_25 == '\0'))) {
        FUN_00121b9c(cVar4,*plVar13,(int)plVar13[1],&local_20,&local_18,&local_8,&local_25);
      }
    }
    plVar13[8] = (long)local_20;
    plVar13[9] = local_18;
    if (local_25 == '\0') {
      if (local_18 != param_1[6]) {
        bVar6 = false;
      }
    }
    else {
      bVar6 = false;
    }
    param_2 = *(int **)(param_2 + 4);
  } while (param_2 != (int *)0x0);
  if (bVar6) {
    local_20 = *(char **)(lVar12 + 0x40);
  }
  else {
    local_20 = (char *)0x0;
  }
LAB_001a0c54:
  if (local_20 != (char *)0x0) {
    if (*local_20 == '\x01') {
      pcVar11 = local_20 + 1;
      pbVar2 = (byte *)(local_20 + 1);
      local_20 = pcVar11;
      if ((char)*pbVar2 < '\0') {
        iVar8 = FUN_00116d8c(pcVar11,&local_8);
      }
      else {
        iVar8 = 1;
        local_8 = (uint)*pbVar2;
      }
      local_20 = local_20 + iVar8;
    }
    else {
      local_8 = 0;
    }
    while ((int)local_8 < (int)param_3) {
      FUN_00119db4(0,&local_20);
      if (*local_20 == '\0') {
        return 0;
      }
      pcVar11 = local_20 + 1;
      pbVar2 = (byte *)(local_20 + 1);
      local_20 = pcVar11;
      if ((char)*pbVar2 < '\0') {
        iVar8 = FUN_00116d8c(pcVar11,&local_8);
      }
      else {
        iVar8 = 1;
        local_8 = (uint)*pbVar2;
      }
      local_20 = local_20 + iVar8;
    }
    if (*local_20 == '\0') {
      local_20 = (char *)0x0;
    }
    if (local_8 != param_3) {
      local_20 = (char *)0x0;
    }
    *param_4 = (long)local_20;
  }
  return 0;
}

