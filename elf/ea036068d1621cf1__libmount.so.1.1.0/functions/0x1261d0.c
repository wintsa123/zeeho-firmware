// 功能：功能未能确认；可见对 mnt_fs_is_swaparea、mnt_context_get_source 的调用。
// rea decompile_all
// name: mnt_context_prepare_umount
// address: 0x1261d0
// body: available
// range: 0x1261d0-0x126e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126278 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_context_prepare_umount(undefined4 *param_1)

{
  FILE *pFVar1;
  bool bVar2;
  int iVar3;
  __pid_t _Var4;
  __uid_t _Var5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  void *__ptr;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint __line;
  char *pcVar15;
  undefined4 uVar16;
  undefined8 local_110;
  ulong local_108;
  undefined8 local_100;
  statfs64 local_f8;
  size_t local_80 [2];
  uint local_70;
  
  if ((((param_1 == (undefined4 *)0x0) || (*(long *)(param_1 + 6) == 0)) ||
      (iVar3 = mnt_fs_is_swaparea(), iVar3 != 0)) ||
     ((lVar6 = mnt_context_get_source(param_1), lVar6 == 0 &&
      (lVar6 = mnt_context_get_target(param_1), lVar6 == 0)))) {
    return -0x16;
  }
  if (((uint)param_1[0x31] >> 0x18 & 1) != 0) {
    return 0;
  }
  if (param_1[0x35] != 1) {
    pcVar7 = "cxt->helper_exec_status == 1";
    pcVar15 = "mnt_context_prepare_umount";
    __line = 0x33a;
    goto LAB_00126278;
  }
  if (param_1[0x3c] != 1) {
    pcVar7 = "cxt->syscall_status == 1";
    pcVar15 = "mnt_context_prepare_umount";
    __line = 0x33b;
    goto LAB_00126278;
  }
  free(*(void **)(param_1 + 0x32));
  *(undefined8 *)(param_1 + 0x32) = 0;
  *param_1 = 2;
  lVar6 = mnt_context_switch_target_ns(param_1);
  if (lVar6 == 0) {
    return -0x1391;
  }
  local_108 = 0;
  if (*(long *)(param_1 + 6) == 0) {
    pcVar15 = "lookup_umount_fs";
    __line = 0xf4;
  }
  else {
    pcVar7 = (char *)mnt_fs_get_target();
    pFVar1 = _stderr;
    if (pcVar7 == (char *)0x0) {
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_00125a28(param_1,"umount: undefined target");
      }
      iVar3 = -0x16;
      goto LAB_00126328;
    }
    iVar3 = mnt_context_is_restricted(param_1);
    if (((((iVar3 == 0) && (*pcVar7 == '/')) &&
         ((((uint)param_1[0x31] >> 0x19 & 1) == 0 &&
          (((iVar3 = FUN_0011f974(param_1), iVar3 == 0 &&
            (iVar3 = mnt_context_is_force(param_1), iVar3 == 0)) &&
           (iVar3 = mnt_context_is_lazy(param_1), iVar3 == 0)))))) &&
        ((iVar3 = mnt_context_is_nocanonicalize(param_1), iVar3 == 0 &&
         (iVar3 = mnt_context_is_loopdel(param_1), iVar3 == 0)))) &&
       ((iVar3 = FUN_0011b668(pcVar7,local_80), iVar3 == 0 && ((local_70 & 0xf000) == 0x4000)))) {
      if (*(long *)(param_1 + 0xc) != 0) {
LAB_00126480:
        lVar8 = mnt_context_get_cache(param_1);
        __ptr = (void *)mnt_resolve_path(pcVar7,lVar8);
        mnt_reset_iter(&local_f8,1);
        do {
          iVar3 = mnt_table_next_fs(*(undefined8 *)(param_1 + 0xc),&local_f8,&local_100);
          if (iVar3 != 0) {
            if (lVar8 != 0) goto LAB_001264d8;
            bVar2 = false;
            goto LAB_001264cc;
          }
          iVar3 = mnt_fs_streq_target(local_100,__ptr);
        } while (iVar3 == 0);
        bVar2 = true;
        if (lVar8 == 0) {
LAB_001264cc:
          free(__ptr);
          if (!bVar2) goto LAB_001264d8;
        }
        goto LAB_00126668;
      }
      lVar8 = FUN_0011cb4c();
      if ((lVar8 != 0) && (iVar3 = FUN_0011b4c0(), iVar3 == 0)) {
        puVar9 = (undefined4 *)mnt_new_table();
        *(undefined4 **)(param_1 + 0xc) = puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 3;
          iVar3 = mnt_table_parse_file(puVar9,lVar8);
          if (iVar3 == 0) goto LAB_00126480;
        }
      }
LAB_001264d8:
      pcVar15 = (char *)mnt_fs_get_fstype(*(undefined8 *)(param_1 + 6));
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_00125a28(param_1,"umount: disable mtab");
      }
      mnt_context_disable_mtab(param_1,1);
      pFVar1 = _stderr;
      if (pcVar15 == (char *)0x0) {
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_00125a28(param_1,"umount: trying statfs()");
        }
        iVar3 = statfs64(pcVar7,&local_f8);
        if ((iVar3 != 0) || (pcVar15 = (char *)FUN_0011bb4c(&local_f8), pcVar15 == (char *)0x0))
        goto LAB_00126668;
        iVar3 = mnt_fs_set_fstype(*(undefined8 *)(param_1 + 6),pcVar15);
        if (iVar3 != 0) goto LAB_00126328;
      }
      pcVar7 = pcVar15;
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        pcVar15 = "umount: mountinfo unnecessary [type=%s]";
LAB_0012661c:
        FUN_00125a28(param_1,pcVar15,pcVar7);
      }
    }
    else {
LAB_00126668:
      iVar3 = mnt_context_find_umount_fs(param_1,pcVar7,&local_108);
      pFVar1 = _stderr;
      if (iVar3 < 0) goto LAB_00126328;
      if ((iVar3 == 1) || (local_108 == 0)) {
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          pcVar15 = "umount: cannot find \'%s\' in mtab";
          goto LAB_0012661c;
        }
        goto LAB_00126624;
      }
      if (local_108 == *(ulong *)(param_1 + 6)) {
LAB_001267c8:
        param_1[0x31] = param_1[0x31] | 0x200000;
      }
      else {
        mnt_fs_set_source(*(ulong *)(param_1 + 6),0);
        mnt_fs_set_target(*(undefined8 *)(param_1 + 6),0);
        lVar8 = mnt_copy_fs(*(undefined8 *)(param_1 + 6),local_108);
        pFVar1 = _stderr;
        if (lVar8 != 0) {
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            FUN_00125a28(param_1,"umount: mtab applied");
          }
          goto LAB_001267c8;
        }
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_00125a28(param_1,"umount: failed to copy FS");
        }
        piVar10 = __errno_location();
        iVar3 = -*piVar10;
      }
      if (iVar3 != 0) goto LAB_00126328;
    }
LAB_00126624:
    iVar3 = FUN_0011e53c(param_1);
    if (iVar3 != 0) goto LAB_00126328;
    local_108 = 0;
    if (*(long *)(param_1 + 6) != 0) {
      if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
        pcVar7 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
        pcVar15 = "evaluate_permissions";
        __line = 0x194;
        goto LAB_00126278;
      }
      iVar3 = mnt_context_is_restricted(param_1);
      pFVar1 = _stderr;
      if (iVar3 == 0) goto LAB_00126b24;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_00125a28(param_1,"umount: evaluating permissions");
      }
      iVar3 = mnt_context_tab_applied(param_1);
      pFVar1 = _stderr;
      if (iVar3 == 0) {
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          uVar11 = mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
          pcVar7 = "cannot find %s in mtab and you are not root";
LAB_001268c4:
          FUN_00125a28(param_1,pcVar7,uVar11);
          goto LAB_001268cc;
        }
      }
      else {
        if (((uint)*(undefined8 *)(param_1 + 0x1e) >> 0xb & 1) != 0) {
          iVar3 = FUN_00125af0(param_1,"uhelper");
          if (iVar3 != 0) goto LAB_00126328;
          if (*(long *)(param_1 + 0x32) != 0) goto LAB_00126b24;
        }
        iVar3 = mnt_context_get_fstab(param_1,&local_110);
        if (iVar3 != 0) goto LAB_00126328;
        uVar11 = mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
        uVar12 = mnt_fs_get_source(*(undefined8 *)(param_1 + 6));
        lVar8 = mnt_fs_get_bindsrc(*(undefined8 *)(param_1 + 6));
        if ((lVar8 != 0) &&
           (uVar12 = mnt_fs_get_bindsrc(*(undefined8 *)(param_1 + 6)), pFVar1 = _stderr,
           (DAT_00154eac >> 9 & 1) != 0)) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_00125a28(param_1,"umount: using bind source: %s",uVar12);
        }
        lVar8 = mnt_table_find_pair(local_110,uVar12,uVar11,0);
        if (lVar8 == 0) {
          lVar8 = mnt_table_find_target(local_110,uVar11,0);
          if (lVar8 != 0) {
            lVar13 = mnt_context_get_cache(param_1);
            pcVar7 = (char *)mnt_fs_get_srcpath(*(undefined8 *)(param_1 + 6));
            if (pcVar7 != (char *)0x0 && lVar13 != 0) {
              pcVar7 = (char *)mnt_resolve_path(pcVar7,lVar13);
            }
            if (pcVar7 != (char *)0x0) {
              local_100 = 0;
              iVar3 = strncmp(pcVar7,"/dev/loop",9);
              if ((iVar3 == 0) && (lVar13 = mnt_fs_get_srcpath(lVar8), lVar13 != 0)) {
                lVar14 = mnt_fs_get_user_options(lVar8);
                uVar16 = 0;
                if ((lVar14 != 0) &&
                   (iVar3 = mnt_optstr_get_option(lVar14,"offset",&local_f8,local_80), iVar3 == 0))
                {
                  iVar3 = FUN_0011b5f8(local_f8.f_type,local_80[0],&local_100);
                  if (iVar3 != 0) goto LAB_00126ab4;
                  uVar16 = 0x10;
                }
                iVar3 = FUN_00136834(pcVar7,lVar13,local_100,0,uVar16);
                if (iVar3 != 0) goto LAB_00126b94;
              }
            }
          }
LAB_00126ab4:
          pFVar1 = _stderr;
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            pcVar7 = "umount %s: mtab disagrees with fstab";
            goto LAB_001268c4;
          }
        }
        else {
LAB_00126b94:
          lVar8 = mnt_fs_get_user_options(lVar8);
          if (lVar8 != 0) {
            uVar12 = mnt_get_builtin_optmap(2);
            iVar3 = mnt_optstr_get_flags(lVar8,&local_108,uVar12);
            pFVar1 = _stderr;
            if (iVar3 == 0) {
              if (((uint)local_108 >> 4 & 1) != 0) {
                if ((DAT_00154eac & 0x200) != 0) {
                  _Var4 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                  FUN_00125a28(param_1,"umount: promiscuous setting (\'users\') in fstab");
                }
LAB_00126b24:
                if ((*(long *)(param_1 + 0x32) != 0) ||
                   (((((uint)*(undefined8 *)(param_1 + 0x1e) >> 0xc & 1) == 0 ||
                     (iVar3 = FUN_00125af0(param_1,"helper"), iVar3 == 0)) &&
                    ((*(long *)(param_1 + 0x32) != 0 ||
                     (iVar3 = FUN_0011f4d0(param_1,"umount",0), iVar3 == 0)))))) {
                  if (((uint)*(undefined8 *)(param_1 + 0x1e) >> 9 & 1) != 0) {
                    mnt_context_enable_loopdel(param_1,1);
                  }
                  iVar3 = mnt_context_is_loopdel(param_1);
                  if (((iVar3 != 0) && (*(long *)(param_1 + 6) != 0)) &&
                     ((lVar8 = mnt_fs_get_srcpath(), lVar8 != 0 &&
                      ((iVar3 = FUN_001340bc(), iVar3 == 0 ||
                       (iVar3 = FUN_00136754(lVar8), iVar3 != 0)))))) {
                    mnt_context_enable_loopdel(param_1,0);
                  }
                  param_1[0x31] = param_1[0x31] | 0x1000000;
                  lVar6 = mnt_context_switch_ns(param_1,lVar6);
                  if (lVar6 == 0) {
                    return -0x1391;
                  }
                  return 0;
                }
                goto LAB_00126328;
              }
              if ((local_108 & 0x68) != 0) {
                local_f8.f_type = 0;
                if ((DAT_00154eac & 0x200) != 0) {
                  _Var4 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                  FUN_00125a28(param_1,"umount: checking user=<username> from mtab");
                }
                lVar8 = mnt_context_switch_origin_ns(param_1);
                if (lVar8 != 0) {
                  _Var5 = getuid();
                  pcVar7 = (char *)FUN_0011c5fc(_Var5);
                  lVar8 = mnt_context_switch_ns(param_1,lVar8);
                  pFVar1 = _stderr;
                  if (lVar8 != 0) {
                    if (pcVar7 == (char *)0x0) {
                      if ((DAT_00154eac >> 9 & 1) != 0) {
                        _Var4 = getpid();
                        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                        _Var5 = getuid();
                        FUN_00125a28(param_1,"umount %s: cannot convert %d to username",uVar11,_Var5
                                    );
                      }
                    }
                    else {
                      lVar8 = mnt_fs_get_user_options(*(undefined8 *)(param_1 + 6));
                      bVar2 = false;
                      if (((lVar8 != 0) &&
                          (iVar3 = mnt_optstr_get_option(lVar8,"user",&local_f8,local_80),
                          iVar3 == 0)) && (local_80[0] != 0)) {
                        iVar3 = strncmp(pcVar7,(char *)local_f8.f_type,local_80[0]);
                        bVar2 = iVar3 == 0;
                      }
                      free(pcVar7);
                      pFVar1 = _stderr;
                      if (bVar2) {
                        if ((DAT_00154eac >> 9 & 1) != 0) {
                          _Var4 = getpid();
                          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                          FUN_00125a28(param_1,"umount %s is allowed",uVar11);
                        }
                        goto LAB_00126b24;
                      }
                    }
                    goto LAB_001268cc;
                  }
                }
                iVar3 = -0x1391;
                goto LAB_00126328;
              }
            }
          }
LAB_001268cc:
          pFVar1 = _stderr;
          if ((DAT_00154eac >> 9 & 1) != 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            FUN_00125a28(param_1,"umount is not allowed for you");
          }
        }
      }
      iVar3 = -1;
LAB_00126328:
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_00125a28(param_1,"umount: preparing failed");
      }
      return iVar3;
    }
    pcVar15 = "evaluate_permissions";
    __line = 0x193;
  }
  local_108 = 0;
  pcVar7 = "cxt->fs";
LAB_00126278:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar7,"libmount/src/context_umount.c",__line,pcVar15);
}

