// 功能：功能未能确认；可见对 opendir、closedir 的调用。
// rea decompile_all
// name: FUN_001bfbf0
// address: 0x1bfbf0
// body: available
// range: 0x1bfbf0-0x1c034b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1c02d8 to 0x1bf6e0 FUN_001bf6e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void * FUN_001bfbf0(long *param_1,int param_2)

{
  char *__s;
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  DIR *__dirp;
  long lVar11;
  dirent64 *pdVar12;
  size_t sVar13;
  void *__ptr;
  long lVar14;
  void *pvVar15;
  void *pvVar16;
  ulong uVar17;
  uint uVar18;
  uint local_38;
  void *local_28;
  short local_8;
  
  lVar10 = *param_1;
  __dirp = opendir(*(char **)(lVar10 + 0x28));
  if (__dirp == (DIR *)0x0) {
    if (param_2 == 3) {
      puVar3 = PTR_00246e40;
      lVar11 = tpidr_el0;
      *(undefined4 *)(lVar10 + 0x38) = *(undefined4 *)(puVar3 + lVar11);
      *(undefined2 *)(lVar10 + 0x5e) = 4;
      return (void *)0x0;
    }
    return (void *)0x0;
  }
  if (param_2 == 2) {
    iVar9 = 0;
    local_38 = 0;
    bVar4 = false;
  }
  else {
    if ((*(uint *)(param_1 + 8) & 0x18) == 0x18) {
      bVar4 = true;
      iVar9 = *(int *)(lVar10 + 0x58) + -2;
      if ((*(uint *)(param_1 + 8) & 0x20) != 0) {
        iVar9 = *(int *)(lVar10 + 0x58);
      }
      bVar5 = iVar9 != 0;
      if (!bVar5 && param_2 != 3) {
        iVar9 = 0;
        local_38 = 0;
        goto LAB_001bfc78;
      }
    }
    else {
      iVar9 = -1;
      bVar5 = true;
      bVar4 = false;
    }
    local_38 = *(uint *)(param_1 + 8) & 4;
    if (((*(uint *)(param_1 + 8) >> 2 & 1) == 0) &&
       (iVar8 = FUN_001bfad0(lVar10 + 0x48,lVar10 + 0x50,*(undefined4 *)__dirp,0), iVar8 != 0)) {
      if (param_2 == 3 && bVar5) {
        puVar3 = PTR_00246e40;
        lVar11 = tpidr_el0;
        *(undefined4 *)(lVar10 + 0x38) = *(undefined4 *)(puVar3 + lVar11);
      }
      *(ushort *)(lVar10 + 0x60) = *(ushort *)(lVar10 + 0x60) | 1;
      closedir(__dirp);
      __dirp = (DIR *)0x0;
    }
    else {
      local_38 = 1;
    }
  }
LAB_001bfc78:
  local_28 = (void *)0x0;
  iVar8 = (uint)*(ushort *)(lVar10 + 0x40) -
          (uint)(*(char *)(*(long *)(lVar10 + 0x30) + (ulong)*(ushort *)(lVar10 + 0x40) + -1) == '/'
                );
  if ((*(uint *)(param_1 + 8) >> 2 & 1) != 0) {
    lVar11 = param_1[4];
    *(undefined1 *)(lVar11 + iVar8) = 0x2f;
    local_28 = (void *)(lVar11 + iVar8 + 1);
  }
  iVar8 = iVar8 + 1;
  uVar17 = (ulong)(*(int *)((long)param_1 + 0x2c) - iVar8);
  local_8 = *(short *)(lVar10 + 0x5c);
  if (__dirp != (DIR *)0x0) {
    lVar11 = (long)iVar8;
    local_8 = local_8 + 1;
    uVar18 = 0;
    pvVar16 = (void *)0x0;
    bVar5 = false;
    pvVar15 = (void *)0x0;
    while (pdVar12 = readdir64(__dirp), pdVar12 != (dirent64 *)0x0) {
      uVar1 = *(uint *)(param_1 + 8);
      if ((((uVar1 >> 5 & 1) != 0) || (pdVar12->d_name[0] != '.')) ||
         ((pdVar12->d_name[1] != '\0' && (*(short *)(pdVar12->d_name + 1) != 0x2e)))) {
        __s = pdVar12->d_name;
        sVar13 = strlen(__s);
        __ptr = (void *)FUN_001bfa08(param_1[4],uVar1,__s,sVar13);
        if (__ptr == (void *)0x0) {
LAB_001c001c:
          puVar3 = PTR_00246e40;
          lVar11 = tpidr_el0;
          uVar2 = *(undefined4 *)(puVar3 + lVar11);
          free(__ptr);
          while (pvVar16 != (void *)0x0) {
            pvVar15 = *(void **)((long)pvVar16 + 0x10);
            free(pvVar16);
            pvVar16 = pvVar15;
          }
          closedir(__dirp);
          uVar18 = *(uint *)(param_1 + 8);
          *(undefined4 *)(puVar3 + lVar11) = uVar2;
          *(undefined2 *)(lVar10 + 0x5e) = 7;
          *(uint *)(param_1 + 8) = uVar18 | 0x200;
          return (void *)0x0;
        }
        sVar13 = strlen(__s);
        if (uVar17 <= sVar13) {
          lVar14 = param_1[4];
          iVar7 = FUN_001bf7c8(param_1 + 4,(long)param_1 + 0x2c,lVar11 + 1 + sVar13);
          if (iVar7 != 0) goto LAB_001c001c;
          if ((param_1[4] != lVar14) && (bVar5 = true, (*(uint *)(param_1 + 8) >> 2 & 1) != 0)) {
            local_28 = (void *)(param_1[4] + lVar11);
          }
          iVar7 = *(int *)((long)param_1 + 0x2c);
          sVar13 = strlen(__s);
          uVar17 = (ulong)(iVar7 - iVar8);
        }
        if (0xfffe < lVar11 + sVar13) {
          free(__ptr);
          while (pvVar16 != (void *)0x0) {
            pvVar15 = *(void **)((long)pvVar16 + 0x10);
            free(pvVar16);
            pvVar16 = pvVar15;
          }
          closedir(__dirp);
          lVar11 = tpidr_el0;
          puVar3 = PTR_00246e40;
          uVar18 = *(uint *)(param_1 + 8);
          *(undefined2 *)(lVar10 + 0x5e) = 7;
          *(uint *)(param_1 + 8) = uVar18 | 0x200;
          *(undefined4 *)(puVar3 + lVar11) = 0x24;
          return (void *)0x0;
        }
        *(long *)((long)__ptr + 8) = *param_1;
        *(short *)((long)__ptr + 0x5c) = local_8;
        sVar13 = strlen(__s);
        *(short *)((long)__ptr + 0x40) = (short)iVar8 + (short)sVar13;
        if ((iVar9 == 0) || ((bVar4 && ((pdVar12->d_type & 0xfb) != 0)))) {
          lVar14 = (long)__ptr + 0x70;
          if ((*(uint *)(param_1 + 8) >> 2 & 1) != 0) {
            lVar14 = *(long *)((long)__ptr + 0x30);
          }
          *(undefined8 *)((long)__ptr + 0x10) = 0;
          *(long *)((long)__ptr + 0x28) = lVar14;
          *(undefined2 *)((long)__ptr + 0x5e) = 0xb;
        }
        else {
          uVar1 = *(uint *)(param_1 + 8);
          if ((uVar1 >> 2 & 1) == 0) {
            *(void **)((long)__ptr + 0x28) = (void *)((long)__ptr + 0x70);
          }
          else {
            *(undefined8 *)((long)__ptr + 0x28) = *(undefined8 *)((long)__ptr + 0x30);
            memmove(local_28,(void *)((long)__ptr + 0x70),(ulong)*(ushort *)((long)__ptr + 0x42) + 1
                   );
            uVar1 = *(uint *)(param_1 + 8);
          }
          sVar6 = FUN_001bf858(uVar1,__ptr,0);
          *(short *)((long)__ptr + 0x5e) = sVar6;
          if (0 < iVar9) {
            iVar9 = iVar9 - (uint)((ushort)(sVar6 - 1U) < 2 || sVar6 == 5);
          }
          *(undefined8 *)((long)__ptr + 0x10) = 0;
        }
        if (pvVar16 == (void *)0x0) {
          pvVar16 = __ptr;
        }
        else {
          *(void **)((long)pvVar15 + 0x10) = __ptr;
        }
        uVar18 = uVar18 + 1;
        pvVar15 = __ptr;
      }
    }
    closedir(__dirp);
    if (bVar5) {
      lVar14 = param_1[4];
      for (lVar11 = param_1[1]; lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x10)) {
        if (*(long *)(lVar11 + 0x28) != lVar11 + 0x70) {
          *(long *)(lVar11 + 0x28) = lVar14 + (*(long *)(lVar11 + 0x28) - *(long *)(lVar11 + 0x30));
        }
        *(long *)(lVar11 + 0x30) = lVar14;
      }
      pvVar15 = pvVar16;
      while (-1 < *(short *)((long)pvVar15 + 0x5c)) {
        if (*(long *)((long)pvVar15 + 0x28) != (long)pvVar15 + 0x70) {
          *(long *)((long)pvVar15 + 0x28) =
               lVar14 + (*(long *)((long)pvVar15 + 0x28) - *(long *)((long)pvVar15 + 0x30));
        }
        *(long *)((long)pvVar15 + 0x30) = lVar14;
        if (*(void **)((long)pvVar15 + 0x10) == (void *)0x0) {
          pvVar15 = *(void **)((long)pvVar15 + 8);
        }
        else {
          pvVar15 = *(void **)((long)pvVar15 + 0x10);
        }
      }
    }
    if ((*(uint *)(param_1 + 8) >> 2 & 1) != 0) {
      *(undefined1 *)
       ((long)local_28 - (ulong)(uVar18 == 0 || *(int *)((long)param_1 + 0x2c) == iVar8)) = 0;
    }
    if (local_38 != 0) {
      if (uVar18 != 0 && param_2 != 1) goto LAB_001bffd4;
      local_8 = *(short *)(lVar10 + 0x5c);
      goto LAB_001c0258;
    }
    goto LAB_001c009c;
  }
  uVar18 = *(uint *)(param_1 + 8) & 4;
  if ((*(uint *)(param_1 + 8) >> 2 & 1) == 0) {
    pvVar16 = (void *)0x0;
    if (local_38 != 0) goto LAB_001c0258;
LAB_001c00a0:
    if (param_2 != 3) goto joined_r0x001c00ac;
  }
  else {
    *(undefined1 *)((long)local_28 + -1) = 0;
    if (local_38 != 0) {
      pvVar16 = (void *)0x0;
      uVar18 = 0;
      local_8 = *(short *)(lVar10 + 0x5c);
LAB_001c0258:
      if (local_8 == 0) {
        if ((*(uint *)(param_1 + 8) & 4) == 0) {
          iVar9 = fchdir((int)param_1[5]);
LAB_001c0278:
          if (iVar9 != 0) {
            uVar18 = *(uint *)(param_1 + 8);
            *(undefined2 *)(lVar10 + 0x5e) = 7;
            *(uint *)(param_1 + 8) = uVar18 | 0x200;
            while (pvVar16 != (void *)0x0) {
              pvVar15 = *(void **)((long)pvVar16 + 0x10);
              free(pvVar16);
              pvVar16 = pvVar15;
            }
            return (void *)0x0;
          }
        }
      }
      else if ((*(uint *)(param_1 + 8) & 4) == 0) {
        iVar9 = FUN_001bfad0(*(long *)(lVar10 + 8) + 0x48,*(long *)(lVar10 + 8) + 0x50,0xffffffff,
                             &DAT_0021f3f8);
        goto LAB_001c0278;
      }
LAB_001c009c:
      if (uVar18 != 0) {
LAB_001bffd4:
        if (param_1[7] == 0 || uVar18 == 1) {
          return pvVar16;
        }
        pvVar16 = (void *)FUN_001bf6e0(param_1,pvVar16,uVar18);
        return pvVar16;
      }
      goto LAB_001c00a0;
    }
    if (param_2 != 3) {
      return (void *)0x0;
    }
    pvVar16 = (void *)0x0;
  }
  *(undefined2 *)(lVar10 + 0x5e) = 6;
joined_r0x001c00ac:
  while (pvVar16 != (void *)0x0) {
    pvVar15 = *(void **)((long)pvVar16 + 0x10);
    free(pvVar16);
    pvVar16 = pvVar15;
  }
  return (void *)0x0;
}

