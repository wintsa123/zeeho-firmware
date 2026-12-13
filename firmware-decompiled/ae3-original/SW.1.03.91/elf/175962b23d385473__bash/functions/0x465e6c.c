// 功能：启用 builtin。
// rea decompile_all
// name: enable_builtin
// address: 0x465e6c
// body: available
// range: 0x465e6c-0x4665df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint enable_builtin(undefined8 param_1)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  void *pvVar11;
  ulong uVar12;
  size_t sVar13;
  undefined8 *puVar14;
  void *__ptr;
  code *pcVar15;
  undefined *puVar16;
  undefined8 uVar17;
  long *plVar18;
  undefined8 *puVar19;
  uint uVar20;
  long *plVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  void *unaff_x21;
  uint uVar25;
  char *pcVar26;
  long lVar27;
  
  uVar20 = 0;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = 0;
  bVar6 = false;
  reset_internal_getopt();
LAB_00465ea0:
  do {
    iVar7 = internal_getopt(param_1,"adnpsf:");
    plVar21 = loptend;
    if (iVar7 == -1) break;
    if (iVar7 != 0x66) {
      if (iVar7 < 0x67) {
        if (iVar7 == 0x61) {
          bVar4 = true;
          goto LAB_00465ea0;
        }
        if (iVar7 == 100) {
          uVar20 = uVar20 | 2;
          goto LAB_00465ea0;
        }
        if (iVar7 == -99) {
          builtin_help();
          return 0x102;
        }
      }
      else {
        if (iVar7 == 0x70) {
          bVar3 = true;
          goto LAB_00465ea0;
        }
        if (iVar7 == 0x73) {
          bVar5 = true;
          goto LAB_00465ea0;
        }
        if (iVar7 == 0x6e) {
          bVar2 = 1;
          bVar6 = true;
          goto LAB_00465ea0;
        }
      }
      builtin_usage();
      return 0x102;
    }
    uVar20 = uVar20 | 4;
    unaff_x21 = list_optarg;
  } while( true );
  if ((restricted != 0) && (uVar20 != 0)) {
    sh_restricted(0);
    return 1;
  }
  if ((loptend == (long *)0x0) || (bVar3)) {
    if (bVar4) {
      uVar20 = 3;
      bVar6 = true;
    }
    else {
      uVar20 = bVar2 + 1;
      bVar6 = (bool)(bVar6 ^ 1);
    }
    if (bVar5) {
      uVar20 = uVar20 | 4;
    }
    lVar24 = 0;
    do {
      if (num_shell_builtins <= (int)lVar24) {
        return 0;
      }
      lVar9 = lVar24 * 0x30;
      if (((*(long *)(shell_builtins + lVar9 + 8) != 0) &&
          (uVar25 = *(uint *)(shell_builtins + lVar9 + 0x10), (uVar25 >> 1 & 1) == 0)) &&
         ((uVar20 >> 2 == 0 || ((uVar25 >> 3 & 1) != 0)))) {
        if ((!bVar6) || ((uVar25 & 1) == 0)) {
          if (((uVar20 >> 1 & 1) == 0) || ((uVar25 & 1) != 0)) goto LAB_00466018;
          uVar17 = *(undefined8 *)(shell_builtins + lVar9);
          pcVar10 = "enable -n %s\n";
        }
        else {
          uVar17 = *(undefined8 *)(shell_builtins + lVar9);
          pcVar10 = "enable %s\n";
        }
        printf(pcVar10,uVar17);
      }
LAB_00466018:
      lVar24 = lVar24 + 1;
    } while( true );
  }
  uVar25 = uVar20 & 4;
  if (uVar20 >> 2 == 0) {
    uVar22 = uVar20 & 2;
    if ((uVar20 >> 1 & 1) == 0) {
      do {
        lVar24 = builtin_address_internal(*(undefined8 *)plVar21[1],1);
        if (lVar24 == 0) {
LAB_004665c4:
          uVar22 = 1;
          sh_notbuiltin(*(undefined8 *)plVar21[1]);
        }
        else {
          uVar20 = *(uint *)(lVar24 + 0x10);
          if (bVar6) {
            uVar20 = uVar20 & 0xfffffffe;
          }
          else {
            if ((restricted != 0) && ((uVar20 & 1) == 0)) {
              sh_restricted(0);
              goto LAB_004665c4;
            }
            uVar20 = uVar20 | 1;
          }
          *(uint *)(lVar24 + 0x10) = uVar20;
          set_itemlist_dirty(it_enabled);
          set_itemlist_dirty(it_disabled);
        }
        plVar21 = (long *)*plVar21;
        if (plVar21 == (long *)0x0) {
          return uVar22;
        }
      } while( true );
    }
    do {
      pcVar10 = *(char **)plVar21[1];
      lVar24 = builtin_address_internal(pcVar10,1);
      if (lVar24 == 0) {
        sh_notbuiltin(pcVar10);
LAB_004663c8:
        uVar25 = 1;
      }
      else {
        uVar20 = *(uint *)(lVar24 + 0x10) & 4;
        if ((*(uint *)(lVar24 + 0x10) >> 2 & 1) != 0) {
          builtin_error("%s: not dynamically loaded",pcVar10);
          goto LAB_004663c8;
        }
        lVar9 = 0;
        lVar27 = *(long *)(lVar24 + 0x28);
        while ((int)lVar9 < num_shell_builtins) {
          lVar1 = lVar9 * 0x30;
          lVar9 = lVar9 + 1;
          if (lVar27 == *(long *)(shell_builtins + lVar1 + 0x28)) {
            uVar20 = uVar20 + 1;
          }
        }
        sVar13 = strlen(pcVar10);
        pcVar26 = (char *)xmalloc((long)(int)sVar13 + 0x11);
        strcpy(pcVar26,pcVar10);
        strcpy(pcVar26 + (int)sVar13,"_builtin_unload");
        pcVar15 = (code *)dlsym(lVar27,pcVar26);
        if (pcVar15 != (code *)0x0) {
          (*pcVar15)(pcVar10);
        }
        free(pcVar26);
        if ((uVar20 == 1) && (iVar7 = dlclose(lVar27), iVar7 != 0)) {
          uVar17 = dlerror();
          builtin_error("%s: cannot delete: %s",pcVar10,uVar17);
          goto LAB_004663c8;
        }
        iVar7 = (int)(lVar24 - (long)shell_builtins >> 4);
        iVar23 = iVar7 * -0x55555555;
        puVar16 = (undefined *)xmalloc((long)(num_shell_builtins * 0x30));
        sVar13 = (long)iVar23 * 0x30;
        if (iVar23 != 0) {
          memcpy(puVar16,shell_builtins,sVar13);
        }
        memcpy(puVar16 + sVar13,shell_builtins + sVar13 + 0x30,
               (long)(num_shell_builtins + iVar7 * 0x55555555) * 0x30);
        if ((undefined **)shell_builtins != &static_shell_builtins) {
          free(shell_builtins);
        }
        num_shell_builtins = num_shell_builtins + -1;
        shell_builtins = puVar16;
      }
      plVar21 = (long *)*plVar21;
      if (plVar21 == (long *)0x0) {
        set_itemlist_dirty(it_builtins);
        return uVar25;
      }
    } while( true );
  }
  iVar7 = absolute_program(unaff_x21);
  if (((iVar7 == 0) && (lVar24 = get_string_value("BASH_LOADABLES_PATH"), lVar24 != 0)) &&
     (pvVar11 = (void *)find_in_path(unaff_x21,lVar24,0x24), pvVar11 != (void *)0x0)) {
    lVar24 = dlopen(pvVar11,1);
    free(pvVar11);
    if (lVar24 == 0) goto LAB_00466060;
LAB_004660f4:
    uVar12 = 0;
    plVar18 = plVar21;
    do {
      plVar18 = (long *)*plVar18;
      uVar20 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar20;
    } while (plVar18 != (long *)0x0);
    pvVar11 = (void *)xmalloc(-(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3);
    iVar23 = 0;
    iVar7 = 0;
    do {
      pcVar26 = *(char **)plVar21[1];
      sVar13 = strlen(pcVar26);
      pcVar10 = (char *)xmalloc((long)((int)sVar13 + 8));
      strcpy(pcVar10,pcVar26);
      lVar9 = (long)(int)sVar13;
      strcpy(pcVar10 + lVar9,"_struct");
      puVar14 = (undefined8 *)dlsym(lVar24,pcVar10);
      if (puVar14 == (undefined8 *)0x0) {
        __ptr = (void *)printable_filename(unaff_x21,0);
        uVar17 = dlerror();
        builtin_error("cannot find %s in shared object %s: %s",pcVar10,__ptr,uVar17);
        if (unaff_x21 != __ptr) {
          free(__ptr);
        }
LAB_004661d4:
        free(pcVar10);
      }
      else {
        pcVar10 = (char *)xrealloc(pcVar10,lVar9 + 0xf);
        strcpy(pcVar10,pcVar26);
        strcpy(pcVar10 + lVar9,"_builtin_load");
        pcVar15 = (code *)dlsym(lVar24,pcVar10);
        if ((pcVar15 != (code *)0x0) && (iVar8 = (*pcVar15)(pcVar26), iVar8 == 0)) {
          builtin_error("load function for %s returns failure (%d): not loaded",pcVar26,0);
          goto LAB_004661d4;
        }
        free(pcVar10);
        puVar14[5] = lVar24;
        uVar20 = *(uint *)(puVar14 + 2) & 0xfffffffb;
        if (bVar5) {
          uVar20 = *(uint *)(puVar14 + 2) & 0xfffffffb | 8;
        }
        *(uint *)(puVar14 + 2) = uVar20;
        puVar19 = (undefined8 *)builtin_address_internal(pcVar26,1);
        if (puVar19 == (undefined8 *)0x0) {
          *(undefined8 **)((long)pvVar11 + (long)iVar23 * 8) = puVar14;
          iVar23 = iVar23 + 1;
        }
        else {
          uVar17 = puVar14[1];
          *puVar19 = *puVar14;
          puVar19[1] = uVar17;
          iVar7 = iVar7 + 1;
          uVar17 = puVar14[3];
          puVar19[2] = puVar14[2];
          puVar19[3] = uVar17;
          uVar17 = puVar14[5];
          puVar19[4] = puVar14[4];
          puVar19[5] = uVar17;
        }
      }
      plVar21 = (long *)*plVar21;
    } while (plVar21 != (long *)0x0);
    if (iVar23 != 0 || iVar7 != 0) {
      if (iVar23 != 0) {
        iVar7 = iVar23 + num_shell_builtins;
        puVar16 = (undefined *)xmalloc((long)(iVar7 * 0x30 + 0x30));
        memcpy(puVar16,shell_builtins,(long)num_shell_builtins * 0x30);
        lVar24 = 0;
        do {
          puVar19 = *(undefined8 **)((long)pvVar11 + lVar24 * 8);
          iVar8 = (int)lVar24;
          lVar24 = lVar24 + 1;
          uVar17 = puVar19[1];
          puVar14 = (undefined8 *)(puVar16 + (long)(num_shell_builtins + iVar8) * 0x30);
          *puVar14 = *puVar19;
          puVar14[1] = uVar17;
          uVar17 = puVar19[3];
          puVar14[2] = puVar19[2];
          puVar14[3] = uVar17;
          uVar17 = puVar19[5];
          puVar14[4] = puVar19[4];
          puVar14[5] = uVar17;
        } while ((int)lVar24 < iVar23);
        lVar24 = (long)iVar7 * 0x30;
        *(undefined8 *)(puVar16 + lVar24) = 0;
        *(undefined8 *)(puVar16 + lVar24 + 8) = 0;
        *(undefined4 *)(puVar16 + lVar24 + 0x10) = 0;
        if ((undefined **)shell_builtins != &static_shell_builtins) {
          free(shell_builtins);
        }
        num_shell_builtins = iVar7;
        shell_builtins = puVar16;
        initialize_shell_builtins();
      }
      free(pvVar11);
      uVar20 = 0;
      goto LAB_0046637c;
    }
    free(pvVar11);
    dlclose(lVar24);
  }
  else {
LAB_00466060:
    lVar24 = dlopen(unaff_x21,1);
    if (lVar24 != 0) goto LAB_004660f4;
    pvVar11 = (void *)printable_filename(unaff_x21,0);
    uVar17 = dlerror();
    builtin_error("cannot open shared object %s: %s",pvVar11,uVar17);
    if (unaff_x21 != pvVar11) {
      free(pvVar11);
    }
  }
  uVar20 = 1;
LAB_0046637c:
  set_itemlist_dirty(it_builtins);
  return uVar20;
}

