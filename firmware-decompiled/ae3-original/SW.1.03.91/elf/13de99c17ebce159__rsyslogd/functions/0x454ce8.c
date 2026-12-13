// 功能：功能未能确认；可见对 dbgprintf、cnfexprOptimize 的调用。
// rea decompile_all
// name: cnfexprOptimize
// address: 0x454ce8
// body: available
// range: 0x454ce8-0x4552cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * cnfexprOptimize(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  void *__ptr;
  long lVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  uint *puVar12;
  long local_10;
  long local_8;
  
  if (Debug != 0) {
    uVar5 = FUN_004503c8(*param_1);
    dbgprintf("optimize expr %p, type \'%s\'\n",param_1,uVar5);
  }
  uVar2 = *param_1;
  if (0x11f < uVar2) {
    if (0x129 < uVar2) {
      if (uVar2 < 0x12e) {
        uVar5 = cnfexprOptimize(*(undefined8 *)(param_1 + 2));
        *(undefined8 *)(param_1 + 2) = uVar5;
        uVar5 = cnfexprOptimize(*(undefined8 *)(param_1 + 4));
        *(undefined8 *)(param_1 + 4) = uVar5;
        return param_1;
      }
      return param_1;
    }
    if (0x125 < uVar2) {
      uVar5 = cnfexprOptimize(*(undefined8 *)(param_1 + 2));
      *(undefined8 *)(param_1 + 2) = uVar5;
      uVar5 = cnfexprOptimize(*(undefined8 *)(param_1 + 4));
      *(undefined8 *)(param_1 + 4) = uVar5;
LAB_004551b4:
      puVar12 = (uint *)FUN_00454ae8(param_1);
      return puVar12;
    }
    if (uVar2 == 0x120) {
      puVar12 = (uint *)cnfexprOptimize(*(undefined8 *)(param_1 + 4));
      *(uint **)(param_1 + 4) = puVar12;
      if (*puVar12 != 0x46) {
        return param_1;
      }
      if (puVar12[5] != 10) {
        return param_1;
      }
      if (Debug != 0) {
        dbgprintf("optimize NOT prifilt() to inverted prifilt()\n");
      }
      param_1[4] = 0;
      param_1[5] = 0;
      cnfexprDestruct(param_1);
      FUN_004502d8(*(undefined8 *)(puVar12 + 6));
      return puVar12;
    }
    if (uVar2 < 0x124) {
      return param_1;
    }
    uVar5 = cnfexprOptimize(*(undefined8 *)(param_1 + 2));
    *(undefined8 *)(param_1 + 2) = uVar5;
    piVar8 = (int *)cnfexprOptimize(*(undefined8 *)(param_1 + 4));
    *(int **)(param_1 + 4) = piVar8;
    piVar7 = *(int **)(param_1 + 2);
    if (*piVar7 == 0x41) {
      if (*piVar8 == 0x41) {
        parser_errmsg(
                     "warning: \'==\' or \'<>\' comparison of two constant string arrays makes no sense"
                     );
      }
      else {
        *(int **)(param_1 + 2) = piVar8;
        *(int **)(param_1 + 4) = piVar7;
      }
    }
    piVar8 = *(int **)(param_1 + 4);
    if (*piVar8 == 0x41) {
      if (Debug != 0) {
        dbgprintf("optimizer: sorting array of %d members for CMP_EQ/NEQ comparison\n",piVar8[1]);
      }
      qsort(*(void **)(piVar8 + 2),(long)piVar8[1],8,(__compar_fn_t)&LAB_00450948);
    }
    if (**(int **)(param_1 + 2) != 0x56) {
      return param_1;
    }
    pcVar11 = *(char **)(*(int **)(param_1 + 2) + 2);
    iVar4 = strcmp("syslogfacility-text",pcVar11);
    if (iVar4 == 0) {
      if (**(int **)(param_1 + 4) != 0x53) {
        return param_1;
      }
      __ptr = (void *)es_str2cstr(*(undefined8 *)(*(int **)(param_1 + 4) + 2),0);
      iVar4 = decodeSyslogName(__ptr,&syslogFacNames);
      if (iVar4 == -1) {
        pcVar11 = "invalid facility \'%s\', expression will always evaluate to FALSE";
LAB_00454ec0:
        parser_errmsg(pcVar11,__ptr);
        puVar12 = param_1;
        goto LAB_00454ec8;
      }
      if (Debug != 0) {
        dbgprintf("optimizer: change comparison OP to FUNC prifilt()\n");
      }
      puVar12 = (uint *)cnffuncNew_prifilt(iVar4);
      if (*param_1 == 0x125) {
        FUN_004502d8(*(undefined8 *)(puVar12 + 6));
      }
    }
    else {
      iVar4 = strcmp("syslogseverity-text",pcVar11);
      if (iVar4 != 0) goto LAB_004551b4;
      if (**(int **)(param_1 + 4) != 0x53) {
        return param_1;
      }
      __ptr = (void *)es_str2cstr(*(undefined8 *)(*(int **)(param_1 + 4) + 2),0);
      iVar4 = decodeSyslogName(__ptr,&syslogPriNames);
      if (iVar4 == -1) {
        pcVar11 = "invalid syslogseverity \'%s\', expression will always evaluate to FALSE";
        goto LAB_00454ec0;
      }
      if (Debug != 0) {
        dbgprintf("optimizer: change comparison OP to FUNC prifilt()\n");
      }
      puVar12 = (uint *)cnffuncNew_prifilt(0);
      FUN_00450810(*(undefined8 *)(puVar12 + 6),iVar4,*param_1);
    }
    cnfexprDestruct(param_1);
LAB_00454ec8:
    free(__ptr);
    return puVar12;
  }
  if (0x11d < uVar2) {
    uVar5 = cnfexprOptimize(*(undefined8 *)(param_1 + 2));
    *(undefined8 *)(param_1 + 2) = uVar5;
    piVar8 = (int *)cnfexprOptimize(*(undefined8 *)(param_1 + 4));
    puVar12 = *(uint **)(param_1 + 2);
    *(int **)(param_1 + 4) = piVar8;
    if (*puVar12 != 0x46) {
      return param_1;
    }
    if (*piVar8 != 0x46) {
      return param_1;
    }
    if (puVar12[5] != 10) {
      return param_1;
    }
    if (piVar8[5] != 10) {
      return param_1;
    }
    if (Debug != 0) {
      dbgprintf("optimize combine AND/OR prifilt()\n");
    }
    param_1[2] = 0;
    param_1[3] = 0;
    lVar6 = 0;
    uVar2 = *param_1;
    lVar9 = *(long *)(puVar12 + 6);
    lVar10 = *(long *)(piVar8 + 6);
    do {
      bVar3 = *(byte *)(lVar9 + lVar6);
      bVar1 = *(byte *)(lVar10 + lVar6) & bVar3;
      if (uVar2 != 0x11f) {
        bVar1 = *(byte *)(lVar10 + lVar6) | bVar3;
      }
      *(byte *)(lVar9 + lVar6) = bVar1;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x1a);
    cnfexprDestruct(param_1);
    return puVar12;
  }
  if (uVar2 == 0x2a) {
    iVar4 = FUN_004552d0(param_1,&local_10,&local_8);
    if (iVar4 == 0) {
      return param_1;
    }
    *param_1 = 0x4e;
    lVar6 = local_10 * local_8;
    goto LAB_00454f60;
  }
  if (0x2a < uVar2) {
    if (uVar2 == 0x2d) {
      iVar4 = FUN_004552d0(param_1,&local_10,&local_8);
      if (iVar4 == 0) {
        return param_1;
      }
      *param_1 = 0x4e;
      lVar6 = local_10 - local_8;
    }
    else if (uVar2 == 0x2f) {
      iVar4 = FUN_004552d0(param_1,&local_10,&local_8);
      if (iVar4 == 0) {
        return param_1;
      }
      *param_1 = 0x4e;
      if (local_8 == 0) goto LAB_00455074;
      lVar6 = 0;
      if (local_8 != 0) {
        lVar6 = local_10 / local_8;
      }
    }
    else {
      if (uVar2 != 0x2b) {
        return param_1;
      }
      iVar4 = FUN_004552d0(param_1,&local_10,&local_8);
      if (iVar4 == 0) {
        return param_1;
      }
      *param_1 = 0x4e;
      lVar6 = local_10 + local_8;
    }
    goto LAB_00454f60;
  }
  if (uVar2 == 0x25) {
    iVar4 = FUN_004552d0(param_1,&local_10,&local_8);
    if (iVar4 == 0) {
      return param_1;
    }
    *param_1 = 0x4e;
    if (local_8 == 0) {
LAB_00455074:
      param_1[2] = 0;
      param_1[3] = 0;
      return param_1;
    }
    lVar6 = 0;
    if (local_8 != 0) {
      lVar6 = local_10 / local_8;
    }
    lVar6 = local_10 - lVar6 * local_8;
    goto LAB_00454f60;
  }
  if (uVar2 != 0x26) {
    return param_1;
  }
  cnfexprOptimize(*(undefined8 *)(param_1 + 2));
  cnfexprOptimize(*(undefined8 *)(param_1 + 4));
  piVar8 = *(int **)(param_1 + 2);
  if (*piVar8 == 0x53) {
    if (**(int **)(param_1 + 4) != 0x53) {
      if (**(int **)(param_1 + 4) != 0x4e) {
        return param_1;
      }
      local_8 = *(long *)(piVar8 + 2);
      piVar8[2] = 0;
      piVar8[3] = 0;
      uVar5 = es_newStrFromNumber(*(undefined8 *)(*(long *)(param_1 + 4) + 8));
      FUN_004502f8(&local_8,uVar5);
      es_deleteStr(uVar5);
      goto LAB_00454fa4;
    }
    local_8 = *(long *)(piVar8 + 2);
    piVar8[2] = 0;
    piVar8[3] = 0;
    FUN_004502f8(&local_8,*(undefined8 *)(*(long *)(param_1 + 4) + 8));
    cnfexprDestruct(*(undefined8 *)(param_1 + 2));
    cnfexprDestruct(*(undefined8 *)(param_1 + 4));
    *param_1 = 0x53;
  }
  else {
    if (*piVar8 != 0x4e) {
      return param_1;
    }
    if (**(int **)(param_1 + 4) != 0x53) {
      return param_1;
    }
    local_8 = es_newStrFromNumber(*(undefined8 *)(piVar8 + 2));
    FUN_004502f8(&local_8,*(undefined8 *)(*(long *)(param_1 + 4) + 8));
LAB_00454fa4:
    cnfexprDestruct(*(undefined8 *)(param_1 + 2));
    cnfexprDestruct(*(undefined8 *)(param_1 + 4));
    *param_1 = 0x53;
  }
  lVar6 = local_8;
LAB_00454f60:
  *(long *)(param_1 + 2) = lVar6;
  return param_1;
}

