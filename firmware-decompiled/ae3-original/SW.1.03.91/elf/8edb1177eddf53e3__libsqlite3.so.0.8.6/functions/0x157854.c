// 功能：功能未能确认；可见对 getpid、sqlite3_randomness 的调用。
// rea decompile_all
// name: FUN_00157854
// address: 0x157854
// body: available
// range: 0x157854-0x157f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00157854(long param_1,long *param_2,undefined8 *param_3,uint param_4,uint *param_5)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  __pid_t _Var4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  long *plVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined *puVar13;
  long lVar14;
  size_t sVar15;
  uint uVar16;
  long *plVar17;
  long *plVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint local_498;
  long local_490;
  long local_488;
  uint local_480;
  undefined4 local_478;
  undefined4 uStack_474;
  long local_410;
  long local_408;
  uint local_400;
  undefined4 local_3f8;
  undefined4 local_3f4;
  long local_208;
  long local_200;
  
  uVar6 = param_4 & 0xffffff00;
  uVar2 = param_4 & 8;
  local_498 = param_4 & 1;
  if ((param_4 >> 2 & 1) == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = ((param_4 & 0xffffff00) == 0x4000 || (param_4 & 0xffffff00) == 0x800) ||
            (param_4 & 0xffffff00) == 0x80000;
  }
  _Var4 = getpid();
  if (_Var4 != DAT_001ce158) {
    DAT_001ce158 = getpid();
    sqlite3_randomness(0,0);
  }
  memset(param_3,0,0x78);
  plVar17 = param_2;
  if ((param_4 & 0xffffff00) == 0x100) {
    FUN_00113834();
    if ((DAT_001ce160 != (long *)0x0) &&
       (iVar5 = (*(code *)PTR_FUN_001cbcf0)(param_2,&local_208), iVar5 == 0)) {
      for (plVar18 = DAT_001ce160; plVar18 != (long *)0x0; plVar18 = (long *)plVar18[8]) {
        if ((*plVar18 == local_208) && (plVar18[1] == local_200)) {
          sqlite3_mutex_enter(plVar18[2]);
          plVar10 = plVar18 + 5;
          piVar9 = (int *)plVar18[5];
          goto LAB_001579c0;
        }
      }
    }
    FUN_00113840();
    goto LAB_0015793c;
  }
  if (param_2 == (long *)0x0) {
    uVar7 = FUN_0015744c(*(undefined4 *)(param_1 + 8),&local_208);
    plVar17 = &local_208;
    if (uVar7 != 0) {
      return uVar7;
    }
  }
  iVar5 = -1;
LAB_001579f4:
  uVar7 = (uint)((param_4 & 2) != 0) << 1;
  if ((param_4 & 4) != 0) {
    uVar7 = uVar7 | 0x40;
  }
  if ((param_4 & 0x10) != 0) {
    uVar7 = uVar7 | 0x8080;
  }
  if (iVar5 < 0) {
    if ((param_4 & 0x80800) == 0) {
      if (uVar2 == 0) {
        if (((param_4 >> 6 & 1) == 0) ||
           (lVar14 = sqlite3_uri_parameter(plVar17,"modeof"), lVar14 == 0)) goto LAB_00157b30;
        iVar5 = (*(code *)PTR_FUN_001cbcf0)(lVar14,&local_410);
        if (iVar5 != 0) {
          return 0x70a;
        }
        uVar16 = local_400 & 0x1ff;
        uVar20 = local_3f8;
        uVar21 = local_3f4;
      }
      else {
        uVar21 = 0;
        uVar20 = 0;
        uVar16 = 0x180;
      }
    }
    else {
      iVar5 = FUN_0011a6a4(plVar17);
      sVar15 = (size_t)(iVar5 + -1);
      do {
        pcVar1 = (char *)((long)plVar17 + sVar15);
        if (*pcVar1 == '-') {
          pvVar11 = memcpy(&local_410,plVar17,sVar15);
          *(undefined1 *)((long)pvVar11 + (long)(int)sVar15) = 0;
          iVar5 = (*(code *)PTR_FUN_001cbcf0)(pvVar11,&local_490);
          if (iVar5 != 0) {
            return 0x70a;
          }
          uVar16 = local_480 & 0x1ff;
          uVar20 = local_478;
          uVar21 = uStack_474;
          goto LAB_00157a80;
        }
      } while (((int)sVar15 != 0) && (sVar15 = sVar15 - 1, *pcVar1 != '.'));
LAB_00157b30:
      uVar21 = 0;
      uVar20 = 0;
      uVar16 = 0;
    }
LAB_00157a80:
    iVar5 = FUN_00140aa0(plVar17,uVar7,uVar16);
    if (iVar5 < 0) {
      piVar9 = __errno_location();
      if (((!bVar3) || (*piVar9 != 0xd)) ||
         (iVar5 = (*(code *)PTR_access_001cbcc0)(plVar17,0), iVar5 == 0)) {
        if (*piVar9 == 0x15) {
          uVar19 = 0;
          goto LAB_00157ac4;
        }
        uVar19 = 0;
        if ((param_4 & 2) == 0) goto LAB_00157ac4;
        param_4 = param_4 & 0xfffffff9 | 1;
        iVar5 = FUN_00140aa0(plVar17,uVar7 & 0xffffffbd,uVar16);
        if (-1 < iVar5) {
          local_498 = 1;
          goto LAB_00157c1c;
        }
        uVar12 = FUN_00144194(0x9504);
        uVar6 = FUN_00140bb4(uVar12,&DAT_001b1b50,plVar17,0x9504);
      }
      else {
        uVar19 = 0x608;
LAB_00157ac4:
        uVar12 = FUN_00144194(0x9504);
        uVar6 = FUN_00140bb4(uVar12,&DAT_001b1b50,plVar17,0x9504);
        if (uVar19 != 0) {
          uVar6 = uVar19;
          goto LAB_00157e2c;
        }
      }
      if (uVar6 == 0) {
        return 0;
      }
      goto LAB_00157e2c;
    }
LAB_00157c1c:
    if ((param_4 & 0x80800) != 0) {
      FUN_001137d0(iVar5,uVar20,uVar21);
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_4;
  }
  piVar9 = (int *)param_3[6];
  if (piVar9 != (int *)0x0) {
    *piVar9 = iVar5;
    piVar9[1] = param_4;
  }
  uVar7 = 0;
  if (uVar2 != 0) {
    uVar7 = 0x20;
    (*(code *)PTR_unlink_001cbe10)(plVar17);
  }
  if (local_498 != 0) {
    uVar7 = uVar7 | 2;
  }
  if (uVar6 != 0x100) {
    uVar7 = uVar7 | 0x80;
  }
  if (bVar3) {
    uVar7 = uVar7 | 8;
  }
  if ((param_4 >> 6 & 1) != 0) {
    uVar7 = uVar7 | 0x40;
  }
  param_3[1] = param_1;
  *(int *)(param_3 + 3) = iVar5;
  *(short *)((long)param_3 + 0x1e) = (short)uVar7;
  uVar12 = DAT_001cb7f0;
  param_3[7] = param_2;
  param_3[0xc] = uVar12;
  plVar17 = param_2;
  if ((uVar7 & 0x40) == 0) {
    plVar17 = (long *)0x0;
  }
  iVar8 = sqlite3_uri_boolean(plVar17,&DAT_001b3087,1);
  if (iVar8 != 0) {
    *(ushort *)((long)param_3 + 0x1e) = *(ushort *)((long)param_3 + 0x1e) | 0x10;
  }
  iVar8 = strcmp(*(char **)(param_1 + 0x18),"unix-excl");
  if (iVar8 == 0) {
    *(ushort *)((long)param_3 + 0x1e) = *(ushort *)((long)param_3 + 0x1e) | 1;
  }
  uVar6 = uVar7 & 0x80;
  if (uVar7 >> 7 == 0) {
    puVar13 = (undefined *)(*(code *)**(undefined8 **)(param_1 + 0x20))(param_2,param_3);
    if (puVar13 == &DAT_001c89c8) {
      FUN_00113834();
      iVar8 = (*(code *)PTR_FUN_001cbd08)(*(undefined4 *)(param_3 + 3),&local_410);
      if (iVar8 == 0) {
        local_490 = local_410;
        local_488 = local_408;
        for (plVar17 = DAT_001ce160; plVar17 != (long *)0x0; plVar17 = (long *)plVar17[8]) {
          iVar8 = memcmp(&local_490,plVar17,0x10);
          if (iVar8 == 0) {
            *(int *)(plVar17 + 6) = (int)plVar17[6] + 1;
            goto LAB_00157e00;
          }
        }
        plVar17 = (long *)sqlite3_malloc64(0x50);
        if (plVar17 == (long *)0x0) {
LAB_00157f34:
          uVar6 = 7;
          goto LAB_00157d68;
        }
        plVar17[2] = 0;
        plVar17[3] = 0;
        plVar17[4] = 0;
        plVar17[5] = 0;
        plVar17[6] = 0;
        plVar17[7] = 0;
        plVar17[8] = 0;
        plVar17[9] = 0;
        *plVar17 = local_490;
        plVar17[1] = local_488;
        if (DAT_001cb6bc != 0) {
          lVar14 = sqlite3_mutex_alloc(0);
          plVar17[2] = lVar14;
          if (lVar14 == 0) {
            sqlite3_free(plVar17);
            goto LAB_00157f34;
          }
        }
        *(undefined4 *)(plVar17 + 6) = 1;
        plVar17[9] = 0;
        plVar17[8] = (long)DAT_001ce160;
        if (DAT_001ce160 != (long *)0x0) {
          DAT_001ce160[9] = (long)plVar17;
        }
        DAT_001ce160 = plVar17;
LAB_00157e00:
        param_3[2] = plVar17;
        uVar6 = 0;
      }
      else {
        piVar9 = __errno_location();
        uVar6 = 10;
        *(int *)(param_3 + 4) = *piVar9;
LAB_00157d68:
        FUN_00140e3c(param_3,iVar5,0x9312);
        iVar5 = -1;
      }
      FUN_00113840();
      puVar13 = &DAT_001c89c8;
    }
    else if (puVar13 == &DAT_001c8af8) {
      sVar15 = strlen((char *)param_2);
      iVar8 = (int)sVar15 + 6;
      lVar14 = sqlite3_malloc64((long)iVar8);
      if (lVar14 == 0) {
        uVar6 = 7;
      }
      else {
        sqlite3_snprintf(iVar8,lVar14,"%s.lock",param_2);
      }
      param_3[5] = lVar14;
      puVar13 = &DAT_001c8af8;
    }
  }
  else {
    uVar6 = 0;
    puVar13 = &DAT_001c8a60;
  }
  *(undefined4 *)(param_3 + 4) = 0;
  if (uVar6 == 0) {
    *param_3 = puVar13;
    FUN_0014165c(param_3);
    return 0;
  }
  if (iVar5 != -1) {
    FUN_00140e3c(param_3,iVar5,0x9367);
  }
LAB_00157e2c:
  sqlite3_free(param_3[6]);
  return uVar6;
LAB_001579c0:
  if (piVar9 == (int *)0x0) goto LAB_001579d8;
  if (param_4 == piVar9[1]) {
    *plVar10 = (long)*(int **)(piVar9 + 2);
    goto LAB_001579d8;
  }
  plVar10 = (long *)(piVar9 + 2);
  piVar9 = *(int **)(piVar9 + 2);
  goto LAB_001579c0;
LAB_001579d8:
  sqlite3_mutex_leave(plVar18[2]);
  FUN_00113840();
  if (piVar9 == (int *)0x0) {
LAB_0015793c:
    piVar9 = (int *)sqlite3_malloc64(0x10);
    if (piVar9 == (int *)0x0) {
      return 7;
    }
    iVar5 = -1;
  }
  else {
    iVar5 = *piVar9;
  }
  param_3[6] = piVar9;
  goto LAB_001579f4;
}

