// 功能：功能未能确认；可见对 strlen、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_0019fa28
// address: 0x19fa28
// body: available
// range: 0x19fa28-0x1a0157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x19ff80 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a0154 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0019fa28(byte *param_1,char *param_2,uint param_3,code *param_4,long *param_5,long param_6)

{
  size_t sVar1;
  ulong uVar2;
  undefined4 uVar3;
  uchar uVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  size_t sVar9;
  DIR *__dirp;
  dirent64 *pdVar10;
  char *pcVar11;
  size_t sVar12;
  void *pvVar13;
  long lVar14;
  char *pcVar15;
  __ino64_t _Var16;
  byte *pbVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long *__ptr;
  long *plVar22;
  long *plVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  ulong uVar26;
  char acStack_3e0 [128];
  int local_2cc;
  long *local_2c8;
  uint local_2c0;
  ulong local_2a8;
  stat asStack_290 [4];
  
  pcVar15 = acStack_3e0 + 0x80;
  sVar9 = strlen(param_2);
  bVar7 = *param_1;
  asStack_290[0].__unused[1] = 0;
  asStack_290[0].__unused[2] = 0x40;
  local_2a8 = param_6 + 0x210;
  local_2c0 = param_3;
  if (bVar7 == 0) {
LAB_0019fc80:
    if ((param_3 & 0x810) == 0) {
      sVar12 = strlen((char *)param_1);
      sVar1 = sVar9 + 1 + sVar12 + 1;
      if ((local_2a8 + sVar1 < local_2a8) ||
         ((0x8000 < local_2a8 + sVar1 && (iVar8 = __libc_alloca_cutoff(), iVar8 == 0)))) {
        pcVar15 = malloc(sVar1);
        bVar6 = false;
        if (pcVar15 == (char *)0x0) {
          return 1;
        }
      }
      else {
        bVar6 = true;
        pcVar15 = acStack_3e0 + (0x80 - (sVar1 + 0x1e & 0xfffffffffffffff0));
      }
      pvVar13 = memcpy(pcVar15,param_2,sVar9);
      *(undefined1 *)((long)pvVar13 + sVar9) = 0x2f;
      memcpy((void *)((long)pvVar13 + sVar9 + 1),param_1,sVar12 + 1);
      if ((param_3 >> 9 & 1) == 0) {
        iVar8 = __xstat(0,pcVar15,(stat64 *)asStack_290);
        if (iVar8 == 0) goto LAB_0019fd24;
LAB_0019fffc:
        puVar5 = PTR_00246e40;
        lVar14 = tpidr_el0;
        uVar18 = param_3 & 0x10;
        if (*(int *)(puVar5 + lVar14) == 0x4b) goto LAB_0019fd24;
      }
      else {
        iVar8 = (*(code *)param_5[8])(pcVar15,asStack_290);
        if (iVar8 != 0) goto LAB_0019fffc;
LAB_0019fd24:
        uVar18 = 0x10;
        local_2c0 = param_3 | 0x10;
      }
      if (!bVar6) {
        free(pcVar15);
      }
      __ptr = asStack_290[0].__unused + 1;
      uVar21 = 0;
      __dirp = (DIR *)0x0;
      plVar23 = __ptr;
LAB_0019fd50:
      uVar25 = 3;
      if (uVar18 == 0) goto LAB_0019fd58;
    }
    else {
      __ptr = asStack_290[0].__unused + 1;
      local_2c0 = param_3 | 0x10;
      uVar21 = 0;
      __dirp = (DIR *)0x0;
      plVar23 = __ptr;
    }
    sVar9 = strlen((char *)param_1);
    pvVar13 = malloc(sVar9 + 1);
    __ptr[uVar21 + 2] = (long)pvVar13;
    if (pvVar13 != (void *)0x0) {
      pvVar13 = memcpy(pvVar13,param_1,sVar9);
      *(undefined1 *)((long)pvVar13 + sVar9) = 0;
      lVar20 = param_5[2];
      lVar19 = *param_5;
      uVar21 = uVar21 + 1;
      lVar14 = 2;
      if (lVar20 + 2U <= 0x1fffffffffffffffU - lVar19) {
LAB_0019fe74:
        local_2c8 = asStack_290[0].__unused + 1;
        pvVar13 = realloc((void *)param_5[1],(lVar19 + lVar20 + lVar14) * 8);
        if (pvVar13 != (void *)0x0) {
          while( true ) {
            if (uVar21 != 0) {
              lVar20 = *param_5;
              lVar19 = param_5[2];
              lVar14 = 0;
              do {
                *(undefined8 *)((long)pvVar13 + lVar14 + (lVar20 + lVar19) * 8) =
                     *(undefined8 *)((long)__ptr + lVar14 + 0x10);
                lVar14 = lVar14 + 8;
              } while (uVar21 * 8 != lVar14);
              *param_5 = lVar20 + uVar21;
            }
            plVar22 = (long *)*__ptr;
            if (plVar22 == (long *)0x0) break;
            uVar21 = plVar22[1];
            if (__ptr == plVar23) {
              __ptr = plVar22;
              plVar23 = plVar22;
            }
            else {
              free(__ptr);
              __ptr = plVar22;
            }
          }
          if (__ptr != local_2c8) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("old == init_names","../posix/glob.c",0x682,"glob_in_dir");
          }
          uVar25 = 0;
          param_5[1] = (long)pvVar13;
          *(undefined8 *)((long)pvVar13 + (param_5[2] + *param_5) * 8) = 0;
          *(uint *)(param_5 + 3) = local_2c0;
          goto LAB_0019fd58;
        }
      }
    }
  }
  else {
    uVar18 = 0;
    pbVar17 = param_1;
LAB_0019fa94:
    do {
      if (bVar7 == 0x5b) {
        uVar18 = uVar18 | 4;
        bVar7 = pbVar17[1];
      }
      else if (bVar7 < 0x5c) {
        if ((bVar7 == 0x2a) || (bVar7 == 0x3f)) goto LAB_0019fac0;
        bVar7 = pbVar17[1];
      }
      else if (bVar7 == 0x5c) {
        bVar7 = pbVar17[1];
        if ((param_3 & 0x40) == 0) {
          if (bVar7 == 0) goto LAB_0019fac0;
          pbVar17 = pbVar17 + 2;
          bVar7 = *pbVar17;
          uVar18 = uVar18 | 2;
          if (bVar7 == 0) break;
          goto LAB_0019fa94;
        }
      }
      else {
        if ((bVar7 == 0x5d) && (uVar18 >> 2 != 0)) goto LAB_0019fac0;
        bVar7 = pbVar17[1];
      }
      pbVar17 = pbVar17 + 1;
    } while (bVar7 != 0);
    if (uVar18 == 0) goto LAB_0019fc80;
LAB_0019fac0:
    if ((param_3 >> 9 & 1) != 0) {
      local_2cc = -1;
      __dirp = (DIR *)(*(code *)param_5[6])(param_2);
      if (__dirp != (DIR *)0x0) goto LAB_0019fae0;
LAB_001a006c:
      puVar5 = PTR_00246e40;
      lVar14 = tpidr_el0;
      if ((*(int *)(puVar5 + lVar14) != 0x14) &&
         (((param_4 != (code *)0x0 && (iVar8 = (*param_4)(param_2), iVar8 != 0)) ||
          ((param_3 & 1) != 0)))) {
        return 2;
      }
      __ptr = asStack_290[0].__unused + 1;
      uVar21 = 0;
      __dirp = (DIR *)0x0;
      uVar18 = param_3 & 0x10;
      plVar23 = __ptr;
      goto LAB_0019fd50;
    }
    __dirp = opendir(param_2);
    if (__dirp == (DIR *)0x0) goto LAB_001a006c;
    local_2cc = *(int *)__dirp;
LAB_0019fae0:
    plVar23 = asStack_290[0].__unused + 1;
    puVar5 = PTR_00246e40;
    lVar14 = tpidr_el0;
    local_2c0 = param_3 | 0x100;
    uVar21 = 0;
    uVar26 = 0;
    __ptr = plVar23;
LAB_0019fb48:
    do {
      do {
        if ((param_3 & 0x200) == 0) {
          pdVar10 = readdir64(__dirp);
          if (pdVar10 == (dirent64 *)0x0) {
LAB_0019ff00:
            if (uVar26 == 0) {
              uVar18 = param_3 & 0x10;
              goto LAB_0019fd50;
            }
            lVar20 = param_5[2];
            lVar14 = uVar26 + 1;
            lVar19 = *param_5;
            if (lVar20 + 1 + uVar26 <= 0x1fffffffffffffffU - lVar19) goto LAB_0019fe74;
            goto LAB_0019fc38;
          }
          _Var16 = pdVar10->d_ino;
          uVar4 = pdVar10->d_type;
        }
        else {
          pdVar10 = (dirent64 *)(*(code *)param_5[5])(__dirp);
          if (pdVar10 == (dirent64 *)0x0) goto LAB_0019ff00;
          _Var16 = pdVar10->d_ino;
          uVar4 = pdVar10->d_type;
        }
        pcVar11 = pdVar10->d_name;
      } while ((_Var16 == 0) ||
              (((((param_3 & 0x2000) != 0 && (uVar4 != '\x04')) &&
                ((uVar4 != '\n' && (uVar4 != '\0')))) ||
               (iVar8 = fnmatch((char *)param_1,pcVar11,
                                (int)param_3 >> 5 & 2U | (uint)((param_3 & 0x80) == 0) << 2),
               iVar8 != 0))));
      if (uVar4 == '\0' || uVar4 == '\n') {
        if ((param_3 & 0x200) == 0) {
          iVar8 = __fxstatat(0,local_2cc,pcVar11,asStack_290,0);
        }
        else {
          iVar8 = FUN_0019f988(param_2,sVar9,pcVar11,param_5 + 8);
        }
        if ((iVar8 != 0) && (*(int *)(puVar5 + lVar14) != 0x4b)) goto LAB_0019fb48;
      }
      plVar22 = __ptr;
      if (__ptr[1] == uVar21) {
        sVar1 = uVar21 * 0x10 + 0x10;
        if (0xffffffffffffffe < uVar21) break;
        uVar2 = local_2a8 + sVar1;
        if ((uVar2 < local_2a8) ||
           ((0x8000 < uVar2 && (iVar8 = __libc_alloca_cutoff(uVar2), iVar8 == 0)))) {
          plVar22 = malloc(sVar1);
          if (plVar22 == (long *)0x0) break;
        }
        else {
          lVar19 = -(uVar21 * 0x10 + 0x20);
          plVar23 = (long *)(pcVar15 + lVar19);
          plVar22 = (long *)(pcVar15 + lVar19);
          pcVar15 = pcVar15 + lVar19;
          local_2a8 = uVar2;
        }
        *plVar22 = (long)__ptr;
        plVar22[1] = uVar21 << 1;
        uVar21 = 0;
      }
      pcVar11 = strdup(pcVar11);
      plVar22[uVar21 + 2] = (long)pcVar11;
      __ptr = plVar22;
      if (pcVar11 == (char *)0x0) break;
      uVar26 = uVar26 + 1;
      uVar21 = uVar21 + 1;
    } while (uVar26 < (ulong)~param_5[2]);
  }
LAB_0019fc38:
  while( true ) {
    local_2c8 = asStack_290[0].__unused + 1;
    if (uVar21 != 0) {
      uVar26 = 0;
      puVar24 = __ptr + 2;
      do {
        uVar26 = uVar26 + 1;
        free((void *)*puVar24);
        puVar24 = puVar24 + 1;
      } while (uVar21 != uVar26);
    }
    plVar22 = (long *)*__ptr;
    if (plVar22 == (long *)0x0) break;
    uVar21 = plVar22[1];
    if (__ptr == plVar23) {
      __ptr = plVar22;
      plVar23 = plVar22;
    }
    else {
      free(__ptr);
      __ptr = plVar22;
    }
  }
  uVar25 = 1;
  if (__ptr != local_2c8) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("old == init_names","../posix/glob.c",0x668,"glob_in_dir");
  }
LAB_0019fd58:
  if (__dirp != (DIR *)0x0) {
    puVar5 = PTR_00246e40;
    lVar14 = tpidr_el0;
    uVar3 = *(undefined4 *)(puVar5 + lVar14);
    if ((local_2c0 >> 9 & 1) == 0) {
      closedir(__dirp);
    }
    else {
      (*(code *)param_5[4])(__dirp);
    }
    *(undefined4 *)(puVar5 + lVar14) = uVar3;
  }
  return uVar25;
}

