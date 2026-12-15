// 功能：功能未能确认；可见对 strrchr、glob_dirscan 的调用。
// rea decompile_all
// name: glob_filename
// address: 0x476130
// body: available
// range: 0x476130-0x476887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * glob_filename(char *param_1,uint param_2)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  size_t sVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  void *__dest;
  int __quote;
  uint uVar17;
  char *pcVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  int iVar23;
  char *local_10;
  
  puVar7 = malloc(8);
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar7 = 0;
  pcVar8 = strrchr(param_1,0x2f);
  if ((pcVar8 == (char *)0x0) ||
     ((extended_glob != 0 && (pcVar8 = (char *)glob_dirscan(param_1,0x2f), pcVar8 == (char *)0x0))))
  {
    plVar10 = (long *)&DAT_00492f93;
    bVar3 = false;
    uVar6 = 0;
  }
  else {
    iVar5 = (int)pcVar8 - (int)param_1;
    uVar6 = iVar5 + 1;
    plVar9 = malloc((ulong)(iVar5 + 2));
    if (plVar9 == (long *)0x0) {
      free(puVar7);
      return (undefined8 *)0x0;
    }
    memcpy(plVar9,param_1,(ulong)uVar6);
    param_1 = pcVar8 + 1;
    *(char *)((long)plVar9 + (ulong)uVar6) = '\0';
    if ((uVar6 == 0) || (iVar5 = glob_pattern_p((char *)plVar9,__quote), iVar5 == 0)) {
      bVar3 = true;
      plVar10 = plVar9;
    }
    else {
      uVar22 = param_2 & 0xfffffffe;
      plVar10 = plVar9;
      if ((param_2 >> 10 & 1) == 0) {
        bVar3 = false;
LAB_004763d0:
        bVar4 = false;
      }
      else {
        if ((((char)*plVar9 == '*') && (*(char *)((long)plVar9 + 1) == '*')) &&
           (*(char *)((long)plVar9 + 2) == '/' || *(char *)((long)plVar9 + 2) == '\0')) {
          plVar11 = plVar9;
          while( true ) {
            if (((char)*plVar11 != '*') || (*(char *)((long)plVar11 + 1) != '*')) break;
            cVar2 = *(char *)((long)plVar11 + 2);
            if (cVar2 != '/' && cVar2 != '\0') break;
            plVar10 = plVar11;
            if (cVar2 != '\0') {
              for (plVar11 = (long *)((long)plVar11 + 3); (char)*plVar11 == '/';
                  plVar11 = (long *)((long)plVar11 + 1)) {
              }
              if ((char)*plVar11 == '\0') break;
            }
          }
          uVar22 = uVar22 | 0x210;
          sVar12 = strlen((char *)plVar10);
          uVar6 = (uint)sVar12;
          if ((char)*plVar11 == '\0') {
            bVar3 = true;
            goto LAB_004763d0;
          }
        }
        uVar17 = uVar6;
        uVar20 = uVar6;
        for (pcVar18 = (char *)((long)plVar10 + (long)(int)uVar6 + -4);
            ((3 < (int)uVar20 && (pcVar18[3] == '/')) &&
            ((pcVar18[2] == '*' && ((pcVar18[1] == '*' && (*pcVar18 == '/'))))));
            pcVar18 = pcVar18 + -3) {
          uVar17 = uVar20;
          uVar20 = uVar20 - 3;
        }
        bVar4 = uVar20 != uVar6;
        bVar3 = false;
        uVar6 = uVar17;
      }
      if (((((bool)(4 < uVar6 & bVar4)) && (pcVar8[1] == '*')) && (pcVar8[2] == '*')) &&
         (pcVar8[3] == '\0')) {
        uVar6 = uVar6 - 3;
      }
      if (*(char *)((long)plVar10 + (ulong)(uVar6 - 1)) == '/') {
        *(char *)((long)plVar10 + (ulong)(uVar6 - 1)) = '\0';
      }
      plVar10 = (long *)glob_filename(plVar10,uVar22);
      free(plVar9);
      if (plVar10 == (long *)0x0) {
LAB_00476880:
        for (uVar6 = 0; (void *)puVar7[uVar6] != (void *)0x0; uVar6 = uVar6 + 1) {
          free((void *)puVar7[uVar6]);
        }
        bVar3 = true;
        plVar10 = (long *)0x0;
        goto LAB_00476874;
      }
      if (plVar10 == &glob_error_return) {
        free(puVar7);
        return &glob_error_return;
      }
      if (*plVar10 == 0) {
        free(plVar10);
        free(puVar7);
        return &glob_error_return;
      }
      if (((!bVar3) || (pcVar8[1] != '*')) || ((pcVar8[2] != '*' || (pcVar8[3] != '\0')))) {
        local_10 = ".";
        iVar5 = 1;
        for (uVar21 = 0; pcVar18 = (char *)plVar10[uVar21], pcVar18 != (char *)0x0;
            uVar21 = (ulong)((int)uVar21 + 1)) {
          uVar6 = param_2 & 0xfffffdee;
          if ((((param_2 & 0x400) != 0) && (pcVar8[1] == '*')) &&
             ((pcVar8[2] == '*' && (pcVar8[3] == '\0')))) {
            uVar6 = uVar6 | 0x210;
          }
          if ((*pcVar18 == '\0') && (pcVar8[1] != '\0')) {
            uVar6 = uVar6 | 0x100;
            pcVar18 = local_10;
          }
          puVar14 = (undefined8 *)glob_vector(param_1,pcVar18,uVar6);
          if (puVar14 == (undefined8 *)0x0) goto LAB_00476880;
          if (puVar14 != &glob_error_return) {
            if (((((uVar6 >> 4 & 1) == 0) || (pcVar8[1] != '*')) || (pcVar8[2] != '*')) ||
               (pcVar8[3] != '/' && pcVar8[3] != '\0')) {
              uVar22 = 0;
              puVar13 = (undefined8 *)FUN_00475424(plVar10[uVar21],puVar14,param_2);
LAB_00476680:
              for (uVar17 = 0; puVar13[uVar17] != 0; uVar17 = uVar17 + 1) {
              }
            }
            else {
              uVar22 = uVar6 & 0x100;
              puVar13 = puVar14;
              if ((uVar6 >> 8 & 1) == 0) goto LAB_00476680;
              uVar22 = param_2 & 0x100;
              if ((param_2 >> 8 & 1) != 0) {
                uVar22 = 0;
                goto LAB_00476680;
              }
              if ((char *)*puVar14 != (char *)0x0) {
                if (*(char *)*puVar14 == '\0') {
                  lVar19 = 0;
                  do {
                    puVar1 = puVar14 + lVar19;
                    lVar15 = (long)(int)lVar19;
                    lVar16 = lVar15;
                    if ((char *)*puVar1 == (char *)0x0) break;
                    lVar19 = lVar19 + 1;
                  } while (*(char *)*puVar1 == '\0');
                  do {
                    puVar14[lVar16 - lVar15] = puVar14[lVar16];
                    plVar9 = puVar14 + lVar16;
                    lVar16 = lVar16 + 1;
                  } while (*plVar9 != 0);
                  uVar22 = 1;
                }
                goto LAB_00476680;
              }
              uVar17 = 0;
            }
            puVar7 = realloc(puVar7,(ulong)(iVar5 + uVar17) << 3);
            if (puVar7 == (undefined8 *)0x0) {
              for (uVar6 = 0; (void *)puVar13[uVar6] != (void *)0x0; uVar6 = uVar6 + 1) {
                free((void *)puVar13[uVar6]);
              }
              bVar3 = true;
              free(puVar13);
              plVar10 = (long *)0x0;
              goto LAB_004764c0;
            }
            iVar23 = iVar5;
            while( true ) {
              uVar20 = iVar23 - iVar5;
              uVar17 = iVar23 - 1;
              if (puVar13[uVar20] == 0) break;
              iVar23 = iVar23 + 1;
              puVar7[uVar17] = puVar13[uVar20];
            }
            puVar7[uVar17] = 0;
            if ((puVar13 != puVar14) ||
               ((((uVar6 & 0x10) != 0 && (pcVar8[1] == '*')) &&
                ((pcVar8[2] == '*' && (pcVar8[3] == '\0')))))) {
              free(puVar13);
            }
            iVar5 = iVar23;
            if (uVar22 != 0) break;
          }
        }
        for (uVar21 = 0; (void *)plVar10[uVar21] != (void *)0x0; uVar21 = (ulong)((int)uVar21 + 1))
        {
          free((void *)plVar10[uVar21]);
        }
        goto LAB_00476550;
      }
      uVar6 = 0;
      free(plVar10);
      bVar3 = true;
      plVar10 = (long *)0x0;
    }
  }
  if (*param_1 == '\0') {
    puVar7 = realloc(puVar7,0x10);
    if (puVar7 != (undefined8 *)0x0) {
      __dest = malloc((ulong)(uVar6 + 1));
      *puVar7 = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,plVar10,(ulong)(uVar6 + 1));
        if (bVar3) {
          free(plVar10);
        }
        puVar7[1] = 0;
        return puVar7;
      }
LAB_00476874:
      free(puVar7);
LAB_004764c0:
      if (plVar10 == (long *)0x0) {
        bVar3 = false;
      }
      if (bVar3) {
        free(plVar10);
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      run_pending_traps();
      return (undefined8 *)0x0;
    }
    puVar7 = (undefined8 *)0x0;
    if (!bVar3) {
      return (undefined8 *)0x0;
    }
    goto LAB_00476550;
  }
  if (uVar6 != 0) {
    FUN_0047530c(plVar10);
  }
  free(puVar7);
  uVar22 = param_2 & 0xfffffffe;
  if (uVar6 == 0) {
    uVar22 = uVar22 | 0x100;
  }
  if ((((param_2 >> 10 & 1) == 0) || (*param_1 != '*')) ||
     ((param_1[1] != '*' || (param_1[2] != '\0')))) {
    uVar17 = uVar22;
    if (uVar6 != 0) goto LAB_004767cc;
LAB_004767bc:
    plVar9 = (long *)0x48a6d6;
  }
  else {
    uVar17 = uVar22 | 0x210;
    if (uVar6 == 0) {
      if ((param_2 >> 4 & 1) == 0) {
        uVar17 = uVar22 & 0xfffffdff | 0x10;
      }
      goto LAB_004767bc;
    }
LAB_004767cc:
    plVar9 = plVar10;
  }
  puVar7 = (undefined8 *)glob_vector(param_1,plVar9,uVar17);
  if ((puVar7 == (undefined8 *)0x0) || (puVar7 == &glob_error_return)) {
    if (bVar3) {
      free(plVar10);
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    run_pending_traps();
    return puVar7;
  }
  plVar9 = (long *)&DAT_00492f93;
  if ((uVar17 & 0x10) == 0) {
    plVar9 = plVar10;
  }
  puVar7 = (undefined8 *)FUN_00475424(plVar9,puVar7,param_2);
  if (!bVar3) {
    return puVar7;
  }
LAB_00476550:
  free(plVar10);
  return puVar7;
}

