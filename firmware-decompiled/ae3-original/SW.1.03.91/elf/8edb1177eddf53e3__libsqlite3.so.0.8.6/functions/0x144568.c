// 功能：功能未能确认；可见对 sqlite3_malloc64、strlen 的调用。
// rea decompile_all
// name: FUN_00144568
// address: 0x144568
// body: available
// range: 0x144568-0x1449ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00144568(long param_1,int param_2,int param_3,int param_4,undefined8 *param_5)

{
  long *plVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  void *__s;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  size_t sVar13;
  ulong uVar14;
  long *__s_00;
  long lVar15;
  undefined4 local_84;
  undefined1 auStack_80 [16];
  uint local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  long local_50;
  
  iVar4 = FUN_001139a4();
  if (*(long *)(param_1 + 0x40) == 0) {
    puVar8 = (undefined8 *)sqlite3_malloc64(0x18);
    if (puVar8 == (undefined8 *)0x0) {
      return 7;
    }
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    FUN_00113834();
    lVar15 = *(long *)(param_1 + 0x10);
    __s_00 = *(long **)(lVar15 + 0x38);
    if (__s_00 != (long *)0x0) {
      iVar5 = 0;
      goto LAB_001447d8;
    }
    pcVar10 = *(char **)(param_1 + 0x38);
    iVar5 = (*(code *)PTR_FUN_001cbd08)(*(undefined4 *)(param_1 + 0x18),auStack_80);
    if (iVar5 == 0) {
      sVar13 = strlen(pcVar10);
      iVar5 = (int)sVar13 + 6;
      sVar13 = (long)iVar5 + 0x40;
      __s_00 = (long *)sqlite3_malloc64(sVar13);
      if (__s_00 == (long *)0x0) {
LAB_00144688:
        iVar5 = 7;
        goto LAB_0014468c;
      }
      memset(__s_00,0,sVar13);
      plVar1 = __s_00 + 8;
      __s_00[2] = (long)plVar1;
      sqlite3_snprintf(iVar5,plVar1,"%s-shm",pcVar10);
      *(undefined4 *)(__s_00 + 3) = 0xffffffff;
      lVar7 = *(long *)(param_1 + 0x10);
      *(long **)(lVar7 + 0x38) = __s_00;
      *__s_00 = lVar7;
      if (DAT_001cb6bc != 0) {
        lVar7 = sqlite3_mutex_alloc(0);
        __s_00[1] = lVar7;
        if (lVar7 == 0) goto LAB_00144688;
      }
      iVar5 = 0;
      if (*(char *)(lVar15 + 0x21) == '\0') {
        iVar5 = sqlite3_uri_boolean(*(undefined8 *)(param_1 + 0x38),"readonly_shm",0);
        if (iVar5 == 0) {
          uVar6 = FUN_00140aa0(plVar1,0x42,local_70 & 0x1ff);
          *(undefined4 *)(__s_00 + 3) = uVar6;
        }
        if ((int)__s_00[3] < 0) {
          iVar5 = FUN_00140aa0(plVar1,0,local_70 & 0x1ff);
          *(int *)(__s_00 + 3) = iVar5;
          if (iVar5 < 0) {
            uVar9 = FUN_00144194(0x8f34);
            iVar5 = FUN_00140bb4(uVar9,&DAT_001b1b50,plVar1,0x8f34);
            goto LAB_0014468c;
          }
          *(undefined1 *)((long)__s_00 + 0x22) = 1;
        }
        FUN_001137d0((int)__s_00[3],local_68,uStack_64);
        iVar5 = FUN_00141574(param_1,__s_00);
        if (iVar5 != 0x508 && iVar5 != 0) goto LAB_0014468c;
      }
LAB_001447d8:
      lVar15 = __s_00[6];
      *puVar8 = __s_00;
      *(int *)(__s_00 + 6) = (int)lVar15 + 1;
      *(undefined8 **)(param_1 + 0x40) = puVar8;
      FUN_00113840();
      sqlite3_mutex_enter(__s_00[1]);
      puVar8[1] = __s_00[7];
      __s_00[7] = (long)puVar8;
      sqlite3_mutex_leave(__s_00[1]);
    }
    else {
      iVar5 = 0x70a;
LAB_0014468c:
      FUN_00140e9c(param_1);
      sqlite3_free(puVar8);
      FUN_00113840();
    }
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  lVar15 = **(long **)(param_1 + 0x40);
  sqlite3_mutex_enter(*(undefined8 *)(lVar15 + 8));
  if (*(char *)(lVar15 + 0x23) != '\0') {
    iVar5 = FUN_00141574(param_1,lVar15);
    if (iVar5 != 0) goto LAB_001448c8;
    *(undefined1 *)(lVar15 + 0x23) = 0;
  }
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = (iVar4 + param_2) / iVar4;
  }
  iVar3 = iVar3 * iVar4;
  if ((int)(uint)*(ushort *)(lVar15 + 0x20) < iVar3) {
    *(int *)(lVar15 + 0x1c) = param_3;
    if (-1 < *(int *)(lVar15 + 0x18)) {
      iVar5 = (*(code *)PTR_FUN_001cbd08)(*(int *)(lVar15 + 0x18),auStack_80);
      if (iVar5 != 0) {
        iVar5 = 0x130a;
        goto LAB_001448c8;
      }
      if (local_50 < iVar3 * param_3) {
        iVar5 = 0;
        if (param_4 != 0) {
          uVar14 = local_50 / 0x1000 & 0xffffffff;
          lVar7 = (long)(((int)(local_50 / 0x1000) + 1) * 0x1000) + -1;
          do {
            if ((iVar3 * param_3) / 0x1000 <= (int)uVar14) goto LAB_001445fc;
            local_84 = 0;
            uVar14 = (ulong)((int)uVar14 + 1);
            iVar5 = FUN_001222f4(*(undefined4 *)(lVar15 + 0x18),lVar7,"",1,&local_84);
            lVar7 = lVar7 + 0x1000;
          } while (iVar5 == 1);
          uVar11 = *(undefined8 *)(lVar15 + 0x10);
          pcVar10 = "write";
          uVar12 = 0x8fc4;
          uVar9 = 0x130a;
LAB_001448bc:
          iVar5 = FUN_00140bb4(uVar9,pcVar10,uVar11,uVar12);
        }
        goto LAB_001448c8;
      }
    }
LAB_001445fc:
    lVar7 = sqlite3_realloc(*(undefined8 *)(lVar15 + 0x28),iVar3 * 8);
    if (lVar7 == 0) {
      iVar5 = 0xc0a;
      goto LAB_001448c8;
    }
    sVar13 = (size_t)param_3;
    *(long *)(lVar15 + 0x28) = lVar7;
    while ((int)(uint)*(ushort *)(lVar15 + 0x20) < iVar3) {
      if (*(int *)(lVar15 + 0x18) < 0) {
        __s = (void *)sqlite3_malloc64(sVar13);
        if (__s == (void *)0x0) {
          iVar5 = 7;
          goto LAB_001448c8;
        }
        memset(__s,0,sVar13);
      }
      else {
        uVar6 = 3;
        if (*(char *)(lVar15 + 0x22) != '\0') {
          uVar6 = 1;
        }
        __s = (void *)(*(code *)PTR_mmap64_001cbea0)
                                (0,(long)(param_3 * iVar4),uVar6,1,*(int *)(lVar15 + 0x18),
                                 (long)(int)(uint)*(ushort *)(lVar15 + 0x20) * (long)param_3);
        if (__s == (void *)0xffffffffffffffff) {
          pcVar10 = "mmap";
          uVar12 = 0x8fdf;
          uVar9 = 0x150a;
          uVar11 = *(undefined8 *)(lVar15 + 0x10);
          goto LAB_001448bc;
        }
      }
      uVar2 = *(ushort *)(lVar15 + 0x20);
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        *(void **)(*(long *)(lVar15 + 0x28) + (long)(int)((uint)uVar2 + iVar5) * 8) = __s;
        __s = (void *)((long)__s + sVar13);
      }
      *(ushort *)(lVar15 + 0x20) = uVar2 + (short)iVar4;
    }
  }
  iVar5 = 0;
LAB_001448c8:
  if (param_2 < (int)(uint)*(ushort *)(lVar15 + 0x20)) {
    *param_5 = *(undefined8 *)(*(long *)(lVar15 + 0x28) + (long)param_2 * 8);
  }
  else {
    *param_5 = 0;
  }
  if ((*(char *)(lVar15 + 0x22) != '\0') && (iVar5 == 0)) {
    iVar5 = 8;
  }
  sqlite3_mutex_leave(*(undefined8 *)(lVar15 + 8));
  return iVar5;
}

