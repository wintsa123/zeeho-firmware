// 功能：功能未能确认；可见对 opendir、fchdir 的调用。
// rea decompile_all
// name: FUN_001bebc8
// address: 0x1bebc8
// body: available
// range: 0x1bebc8-0x1bf253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1bf220 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bf248 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_001bebc8(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  size_t __n;
  dirent64 *pdVar11;
  void *pvVar12;
  long lVar13;
  undefined1 *puVar14;
  ulong uVar15;
  char *pcVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined1 *__s;
  long lVar19;
  long lVar20;
  size_t sVar21;
  DIR *__dirp;
  uint *local_28;
  DIR *local_18;
  int local_10;
  char *local_8;
  
  lVar13 = param_1[5];
  if (param_3 == (undefined8 *)0x0) {
    puVar18 = *(undefined8 **)(*param_1 + param_1[1] * 8);
    local_28 = (uint *)0x0;
    if (puVar18 != (undefined8 *)0x0) goto LAB_001bec08;
    uVar8 = *(uint *)(param_1 + 6);
    pcVar16 = (char *)param_1[3];
joined_r0x001bed08:
    if ((uVar8 >> 2 & 1) != 0) {
      pcVar1 = pcVar16 + (int)param_1[5];
      pcVar16 = ".";
      if (*pcVar1 != '\0') {
        pcVar16 = pcVar1;
      }
    }
    local_18 = opendir(pcVar16);
LAB_001bed34:
    if (local_18 != (DIR *)0x0) {
LAB_001bed38:
      local_10 = *(int *)local_18;
      lVar19 = param_1[1] + 1;
      local_8 = (char *)0x0;
      *(DIR ***)(*param_1 + param_1[1] * 8) = &local_18;
      param_1[1] = lVar19;
      if (lVar19 == param_1[2]) {
        param_1[1] = 0;
      }
      uVar8 = *(uint *)(param_1 + 6);
      if ((uVar8 >> 3 & 1) == 0) {
        uVar8 = (*(code *)param_1[8])(param_1[3],param_2,1,param_1 + 5);
        if (uVar8 != 0) goto LAB_001bed9c;
        uVar8 = *(uint *)(param_1 + 6);
      }
      if (((uVar8 >> 2 & 1) != 0) && (iVar9 = fchdir(*(int *)local_18), iVar9 < 0)) {
        uVar8 = 0xffffffff;
LAB_001bed9c:
        puVar6 = PTR_00246e40;
        lVar13 = tpidr_el0;
        uVar4 = *(undefined4 *)(puVar6 + lVar13);
        closedir(local_18);
        *(undefined4 *)(puVar6 + lVar13) = uVar4;
        lVar19 = param_1[1];
        lVar13 = lVar19 + -1;
        param_1[1] = lVar13;
        if (lVar19 == 0) {
          lVar13 = param_1[2] + -1;
          param_1[1] = lVar13;
        }
        *(undefined8 *)(*param_1 + lVar13 * 8) = 0;
        return uVar8;
      }
      __s = (undefined1 *)param_1[3];
      *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + 1;
      puVar14 = rawmemchr(__s,0);
      if (__s == puVar14) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("startp != data->dirbuf","../sysdeps/wordsize-64/../../io/ftw.c",0x218,
                      "ftw_dir");
      }
      if (puVar14[-1] != '/') {
        *puVar14 = 0x2f;
        puVar14 = puVar14 + 1;
        __s = (undefined1 *)param_1[3];
      }
      *(int *)(param_1 + 5) = (int)puVar14 - (int)__s;
      do {
        if (local_18 == (DIR *)0x0) {
LAB_001bef20:
          cVar5 = *local_8;
          pcVar16 = local_8;
          goto joined_r0x001bef24;
        }
        pdVar11 = readdir64(local_18);
        if (pdVar11 == (dirent64 *)0x0) {
          uVar8 = 0;
          if (local_18 == (DIR *)0x0) goto LAB_001bef20;
          goto LAB_001bf054;
        }
        sVar21 = strlen(pdVar11->d_name);
        uVar8 = FUN_001be938(param_1,&local_18,pdVar11->d_name,sVar21,pdVar11->d_type);
      } while (uVar8 == 0);
      if (local_18 == (DIR *)0x0) {
        bVar7 = uVar8 == 3;
        goto LAB_001bef74;
      }
LAB_001bf054:
      puVar6 = PTR_00246e40;
      lVar19 = tpidr_el0;
      uVar4 = *(undefined4 *)(puVar6 + lVar19);
      if (local_8 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dir.content == NULL","../sysdeps/wordsize-64/../../io/ftw.c",0x22e,"ftw_dir")
        ;
      }
      closedir(local_18);
      *(undefined4 *)(puVar6 + lVar19) = uVar4;
      lVar17 = param_1[1];
      local_10 = -1;
      lVar19 = lVar17 + -1;
      param_1[1] = lVar19;
      if (lVar17 == 0) {
        lVar19 = param_1[2] + -1;
        param_1[1] = lVar19;
      }
      bVar7 = uVar8 == 3;
      *(undefined8 *)(*param_1 + lVar19 * 8) = 0;
      goto LAB_001bf0a4;
    }
  }
  else {
    puVar18 = *(undefined8 **)(*param_1 + param_1[1] * 8);
    local_28 = (uint *)(param_3 + 1);
    if (puVar18 != (undefined8 *)0x0) {
LAB_001bec08:
      pvVar10 = malloc(0x400);
      if (pvVar10 == (void *)0x0) {
        puVar6 = PTR_00246e40;
        lVar13 = tpidr_el0;
        iVar9 = *(int *)(puVar6 + lVar13);
        goto LAB_001befac;
      }
      sVar21 = 0x400;
      lVar19 = 0;
      __dirp = (DIR *)*puVar18;
      while (pdVar11 = readdir64(__dirp), pdVar11 != (dirent64 *)0x0) {
        __n = strlen(pdVar11->d_name);
        pvVar12 = pvVar10;
        if (sVar21 <= __n + lVar19 + 2) {
          uVar15 = __n << 1;
          if (uVar15 < 0x400) {
            uVar15 = 0x400;
          }
          sVar21 = sVar21 + uVar15;
          pvVar12 = realloc(pvVar10,sVar21);
          if (pvVar12 == (void *)0x0) goto LAB_001bf018;
        }
        pvVar10 = (void *)((long)pvVar12 + lVar19);
        lVar19 = __n + lVar19 + 1;
        pvVar10 = memcpy(pvVar10,pdVar11->d_name,__n);
        *(undefined1 *)((long)pvVar10 + __n) = 0;
        pvVar10 = pvVar12;
      }
      lVar17 = *param_1;
      lVar2 = param_1[1];
      *(undefined1 *)((long)pvVar10 + lVar19) = 0;
      lVar20 = *(long *)(lVar17 + lVar2 * 8);
      pvVar12 = realloc(pvVar10,lVar19 + 1);
      lVar19 = *(long *)(lVar17 + lVar2 * 8);
      *(void **)(lVar20 + 0x10) = pvVar12;
      if (*(long *)(lVar19 + 0x10) == 0) {
LAB_001bf018:
        free(pvVar10);
        puVar6 = PTR_00246e40;
        lVar13 = tpidr_el0;
        iVar9 = *(int *)(puVar6 + lVar13);
        goto LAB_001befac;
      }
      closedir(__dirp);
      lVar19 = *param_1;
      lVar17 = param_1[1];
      puVar18 = *(undefined8 **)(lVar19 + lVar17 * 8);
      pcVar16 = (char *)param_1[3];
      *puVar18 = 0;
      *(undefined4 *)(puVar18 + 1) = 0xffffffff;
      *(undefined8 *)(lVar19 + lVar17 * 8) = 0;
      if (local_28 != (uint *)0x0) goto LAB_001bedfc;
LAB_001bed04:
      uVar8 = *(uint *)(param_1 + 6);
      goto joined_r0x001bed08;
    }
    pcVar16 = (char *)param_1[3];
LAB_001bedfc:
    uVar8 = *local_28;
    if (uVar8 == 0xffffffff) goto LAB_001bed04;
    CallSupervisor(0);
    if (0xfffff000 < uVar8) {
      puVar6 = PTR_00246e40;
      lVar13 = tpidr_el0;
      iVar9 = -uVar8;
      local_18 = (DIR *)0x0;
      *(int *)(puVar6 + lVar13) = iVar9;
      goto LAB_001befac;
    }
    local_18 = (DIR *)0x0;
    if (uVar8 != 0xffffffff) {
      local_18 = fdopendir(uVar8);
      if (local_18 == (DIR *)0x0) {
        CallSupervisor(0);
        goto LAB_001bed34;
      }
      goto LAB_001bed38;
    }
  }
  puVar6 = PTR_00246e40;
  lVar13 = tpidr_el0;
  iVar9 = *(int *)(puVar6 + lVar13);
LAB_001befac:
  if (iVar9 == 0xd) {
    uVar8 = (*(code *)param_1[8])(param_1[3],param_2,2,param_1 + 5);
    return uVar8;
  }
  return 0xffffffff;
joined_r0x001bef24:
  if (cVar5 == '\0') goto LAB_001bf1b8;
  pvVar10 = rawmemchr(pcVar16,0);
  uVar8 = FUN_001be938(param_1,&local_18,pcVar16,(long)pvVar10 - (long)pcVar16,0);
  if (uVar8 != 0) {
    bVar7 = uVar8 == 3;
    goto LAB_001bef74;
  }
  cVar5 = *(char *)((long)pvVar10 + 1);
  pcVar16 = (char *)((long)pvVar10 + 1);
  goto joined_r0x001bef24;
LAB_001bf1b8:
  bVar7 = false;
  uVar8 = 0;
LAB_001bef74:
  puVar6 = PTR_00246e40;
  lVar19 = tpidr_el0;
  uVar4 = *(undefined4 *)(puVar6 + lVar19);
  free(local_8);
  *(undefined4 *)(puVar6 + lVar19) = uVar4;
LAB_001bf0a4:
  uVar3 = *(uint *)(param_1 + 6);
  *(undefined1 *)(param_1[3] + (long)(int)param_1[5] + -1) = 0;
  *(int *)(param_1 + 5) = (int)lVar13;
  *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + -1;
  if (((uVar3 & 0x10) != 0 && bVar7) || (uVar8 == 0)) {
    uVar8 = *(uint *)(param_1 + 6);
    if ((uVar8 >> 3 & 1) != 0) {
      uVar8 = (*(code *)param_1[8])(param_1[3],param_2,5,param_1 + 5);
      goto LAB_001bf0dc;
    }
    if (param_3 == (undefined8 *)0x0) {
      return uVar8 & 8;
    }
    if ((uVar8 >> 2 & 1) == 0) {
      return uVar8 & 4;
    }
  }
  else {
LAB_001bf0dc:
    if (param_3 == (undefined8 *)0x0) {
      return uVar8;
    }
    if ((*(uint *)(param_1 + 6) >> 2 & 1) == 0) {
      return uVar8;
    }
    if (uVar8 != 0) {
      if ((*(uint *)(param_1 + 6) >> 4 & 1) == 0) {
        return uVar8;
      }
      if ((uVar8 + 1 & 0xfffffffd) == 0) {
        return uVar8;
      }
      goto LAB_001bf0fc;
    }
  }
  uVar8 = 0;
LAB_001bf0fc:
  if (((int *)*param_3 != (int *)0x0) && (iVar9 = fchdir(*(int *)*param_3), iVar9 == 0)) {
    return uVar8;
  }
  if ((int)param_1[5] == 1) {
    iVar9 = chdir("/");
  }
  else {
    iVar9 = chdir("..");
  }
  if (iVar9 < 0) {
    return 0xffffffff;
  }
  return uVar8;
}

