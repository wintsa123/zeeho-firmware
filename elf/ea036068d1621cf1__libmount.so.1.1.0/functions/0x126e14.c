// 功能：功能未能确认；可见对 __assert_fail、mnt_context_switch_target_ns 的调用。
// rea decompile_all
// name: mnt_context_do_umount
// address: 0x126e14
// body: available
// range: 0x126e14-0x12795b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126e50 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127198 to 0x10b5a0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_context_do_umount(int *param_1)

{
  char *pcVar1;
  FILE *pFVar2;
  int iVar3;
  __pid_t _Var4;
  __gid_t __gid;
  __uid_t __uid;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  int *piVar9;
  size_t sVar10;
  size_t __n;
  char *pcVar11;
  ulong uVar12;
  char *local_70;
  char *local_68;
  char *local_60 [12];
  
  if (param_1 == (int *)0x0) {
    pcVar7 = "cxt";
    pcVar11 = "mnt_context_do_umount";
    uVar5 = 900;
    goto LAB_00126e50;
  }
  if (*(long *)(param_1 + 6) == 0) {
    pcVar11 = "mnt_context_do_umount";
    uVar5 = 0x385;
    goto LAB_00126e70;
  }
  if (param_1[0x35] != 1) {
    pcVar11 = "mnt_context_do_umount";
    uVar5 = 0x386;
LAB_00126ea0:
    pcVar7 = "cxt->helper_exec_status == 1";
    goto LAB_00126e50;
  }
  if (param_1[0x3c] != 1) {
    pcVar11 = "mnt_context_do_umount";
    uVar5 = 0x387;
LAB_00126ed0:
    pcVar7 = "cxt->syscall_status == 1";
    goto LAB_00126e50;
  }
  if (((uint)param_1[0x31] >> 0x18 & 1) == 0) {
    pcVar7 = "(cxt->flags & MNT_FL_PREPARED)";
    pcVar11 = "mnt_context_do_umount";
    uVar5 = 0x388;
    goto LAB_00126e50;
  }
  if (*param_1 != 2) {
    pcVar7 = "(cxt->action == MNT_ACT_UMOUNT)";
    pcVar11 = "mnt_context_do_umount";
    uVar5 = 0x389;
    goto LAB_00126e50;
  }
  if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
    pcVar11 = "mnt_context_do_umount";
    uVar5 = 0x38a;
LAB_00126f54:
    pcVar7 = "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)";
LAB_00126e50:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar7,"libmount/src/context_umount.c",uVar5,pcVar11);
  }
  lVar8 = mnt_context_switch_target_ns();
  if (lVar8 == 0) {
    return -0x1391;
  }
  local_70 = (char *)0x0;
  if (*(long *)(param_1 + 6) == 0) {
    pcVar11 = "do_umount";
    uVar5 = 0x2cb;
LAB_00126e70:
    pcVar7 = "cxt->fs";
    goto LAB_00126e50;
  }
  if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
    pcVar11 = "do_umount";
    uVar5 = 0x2cc;
    goto LAB_00126f54;
  }
  if (param_1[0x3c] != 1) {
    pcVar11 = "do_umount";
    uVar5 = 0x2cd;
    goto LAB_00126ed0;
  }
  if (*(long *)(param_1 + 0x32) == 0) {
    pcVar11 = (char *)mnt_fs_get_srcpath();
    pcVar7 = (char *)mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
    pFVar2 = _stderr;
    if (pcVar7 == (char *)0x0) {
      iVar3 = -0x16;
      goto LAB_0012713c;
    }
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_00125a28(param_1,"do umount");
    }
    uVar5 = 0;
    if (param_1[1] != 0) {
      iVar3 = mnt_context_is_fake(param_1);
      if (iVar3 == 0) {
        iVar3 = umount2("",-0x80000000);
        uVar5 = 0;
        if ((((iVar3 == -1) && (piVar9 = __errno_location(), *piVar9 == 0x16)) &&
            (iVar3 = umount2("",8), iVar3 == -1)) && (uVar5 = 0, *piVar9 == 2)) {
          uVar5 = 8;
        }
        iVar3 = FUN_0011b67c(pcVar7,&local_70);
        if (iVar3 != 0) goto LAB_0012713c;
        pcVar7 = local_70;
      }
      else {
        uVar5 = 0;
      }
    }
    iVar3 = mnt_context_is_lazy(param_1);
    if (iVar3 != 0) {
      uVar5 = uVar5 | 2;
    }
    iVar3 = mnt_context_is_force(param_1);
    pFVar2 = _stderr;
    if (iVar3 != 0) {
      uVar5 = uVar5 | 1;
    }
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      iVar3 = mnt_context_is_fake(param_1);
      pcVar1 = "";
      if (iVar3 != 0) {
        pcVar1 = " (FAKE)";
      }
      FUN_00125a28(param_1,"umount(2) [target=\'%s\', flags=0x%08x]%s",pcVar7,uVar5,pcVar1);
    }
    iVar3 = mnt_context_is_fake(param_1);
    if (iVar3 == 0) {
      if (uVar5 == 0) {
        iVar3 = umount(pcVar7);
      }
      else {
        iVar3 = umount2(pcVar7,uVar5);
      }
      if (iVar3 < 0) {
        piVar9 = __errno_location();
        param_1[0x3c] = -*piVar9;
      }
      free(local_70);
      if (-1 < iVar3) goto LAB_00127818;
      if (((param_1[0x3c] != -0x10) || (iVar3 = mnt_context_is_rdonly_umount(param_1), iVar3 == 0))
         || (pcVar11 == (char *)0x0)) {
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          iVar3 = param_1[0x3c];
          pcVar7 = "umount(2) failed [errno=%d]";
LAB_00127798:
          FUN_00125a28(param_1,pcVar7,-iVar3);
        }
LAB_001277a0:
        iVar3 = -param_1[0x3c];
LAB_00127434:
        if (iVar3 != 0) goto LAB_0012713c;
        goto LAB_001270f4;
      }
      mnt_context_set_mflags(param_1,*(ulong *)(param_1 + 0x1a) | 0x21);
      mnt_context_enable_loopdel(param_1,0);
      pFVar2 = _stderr;
      if ((DAT_00154eac >> 9 & 1) != 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_00125a28(param_1,"umount(2) failed [errno=%d] -- trying to remount read-only",
                     -param_1[0x3c]);
      }
      pcVar7 = (char *)mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
      iVar3 = mount(pcVar11,pcVar7,(char *)0x0,0x21,(void *)0x0);
      if (iVar3 < 0) {
        piVar9 = __errno_location();
        param_1[0x3c] = -*piVar9;
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          iVar3 = param_1[0x3c];
          pcVar7 = "read-only re-mount(2) failed [errno=%d]";
          goto LAB_00127798;
        }
        goto LAB_001277a0;
      }
      param_1[0x3c] = 0;
      pFVar2 = _stderr;
      if ((DAT_00154eac >> 9 & 1) == 0) goto LAB_001270f4;
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      pcVar7 = "read-only re-mount(2) success";
    }
    else {
LAB_00127818:
      param_1[0x3c] = 0;
      pFVar2 = _stderr;
      if ((DAT_00154eac >> 9 & 1) == 0) goto LAB_001270f4;
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      pcVar7 = "umount(2) success";
    }
    FUN_00125a28(param_1,pcVar7);
  }
  else {
    local_68 = (char *)0x0;
    piVar9 = (int *)mnt_context_get_target_ns(param_1);
    if (*(long *)(param_1 + 6) == 0) {
      pcVar11 = "exec_helper";
      uVar5 = 0x227;
      goto LAB_00126e70;
    }
    if (*(long *)(param_1 + 0x32) == 0) {
      pcVar7 = "cxt->helper";
      pcVar11 = "exec_helper";
      uVar5 = 0x228;
      goto LAB_00126e50;
    }
    if (((uint)param_1[0x31] >> 0x16 & 1) == 0) {
      pcVar11 = "exec_helper";
      uVar5 = 0x229;
      goto LAB_00126f54;
    }
    if (param_1[0x35] != 1) {
      pcVar11 = "exec_helper";
      uVar5 = 0x22a;
      goto LAB_00126ea0;
    }
    iVar3 = mnt_context_is_fake(param_1);
    pFVar2 = _stderr;
    if (iVar3 == 0) {
      if (*piVar9 != -1) {
        _Var4 = getpid();
        iVar3 = asprintf(&local_68,"/proc/%i/fd/%i",_Var4,*piVar9);
        if (iVar3 == -1) {
          iVar3 = -0xc;
          goto LAB_0012713c;
        }
      }
      if ((DAT_00154eac & 0xfffffffd) != 0) {
        fflush(_stderr);
      }
      _Var4 = fork();
      if (_Var4 == -1) {
        piVar9 = __errno_location();
        iVar3 = -*piVar9;
        param_1[0x35] = iVar3;
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_00125a28(param_1,"fork() failed");
        }
      }
      else {
        if (_Var4 == 0) {
          __gid = getgid();
          iVar3 = setgid(__gid);
          if (iVar3 < 0) goto LAB_00127194;
          __uid = getuid();
          iVar3 = setuid(__uid);
          if ((iVar3 < 0) || (lVar8 = mnt_context_switch_origin_ns(param_1), lVar8 == 0))
          goto LAB_00127194;
          pcVar7 = (char *)mnt_fs_get_fstype(*(undefined8 *)(param_1 + 6));
          local_60[0] = *(char **)(param_1 + 0x32);
          local_60[1] = (char *)mnt_fs_get_target(*(undefined8 *)(param_1 + 6));
          iVar6 = mnt_context_is_nomtab(param_1);
          iVar3 = 2;
          if (iVar6 != 0) {
            iVar3 = 3;
            local_60[2] = "-n";
          }
          iVar6 = mnt_context_is_lazy(param_1);
          if (iVar6 != 0) {
            local_60[iVar3] = "-l";
            iVar3 = iVar3 + 1;
          }
          iVar6 = mnt_context_is_force(param_1);
          if (iVar6 != 0) {
            local_60[iVar3] = "-f";
            iVar3 = iVar3 + 1;
          }
          iVar6 = mnt_context_is_verbose(param_1);
          if (iVar6 != 0) {
            local_60[iVar3] = "-v";
            iVar3 = iVar3 + 1;
          }
          iVar6 = mnt_context_is_rdonly_umount(param_1);
          if (iVar6 != 0) {
            local_60[iVar3] = "-r";
            iVar3 = iVar3 + 1;
          }
          if ((pcVar7 != (char *)0x0) && (pcVar11 = strchr(pcVar7,0x2e), pcVar11 != (char *)0x0)) {
            pcVar11 = *(char **)(param_1 + 0x32);
            if (pcVar11 == (char *)0x0) {
              sVar10 = 0;
            }
            else {
              sVar10 = strlen(pcVar11);
            }
            __n = strlen(pcVar7);
            if (__n == 0) {
              if (pcVar11 + sVar10 == (char *)0x0) goto LAB_0012729c;
            }
            else if ((sVar10 < __n) ||
                    (iVar6 = memcmp(pcVar11 + (sVar10 - __n),pcVar7,__n), iVar6 != 0)) {
LAB_0012729c:
              iVar6 = iVar3 + 1;
              local_60[iVar3] = "-t";
              iVar3 = iVar3 + 2;
              local_60[iVar6] = pcVar7;
            }
          }
          if (local_68 != (char *)0x0) {
            iVar6 = iVar3 + 1;
            local_60[iVar3] = "-N";
            iVar3 = iVar3 + 2;
            local_60[iVar6] = local_68;
          }
          local_60[iVar3] = (char *)0x0;
          for (uVar12 = 0; pFVar2 = _stderr, local_60[uVar12] != (char *)0x0; uVar12 = uVar12 + 1) {
            if ((DAT_00154eac >> 9 & 1) != 0) {
              _Var4 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
              FUN_00125a28(param_1,"argv[%d] = \"%s\"",uVar12 & 0xffffffff,local_60[uVar12]);
            }
          }
          if ((DAT_00154eac & 0xfffffffd) != 0) {
            fflush(_stderr);
          }
          execv(*(char **)(param_1 + 0x32),local_60);
LAB_00127194:
                    /* WARNING: Subroutine does not return */
          _exit(1);
        }
        _Var4 = waitpid(_Var4,(int *)local_60,0);
        if (_Var4 == -1) {
          param_1[0x34] = -1;
          piVar9 = __errno_location();
          iVar3 = -*piVar9;
        }
        else {
          uVar5 = (uint)local_60[0] >> 8 & 0xff;
          if (((ulong)local_60[0] & 0x7f) != 0) {
            uVar5 = 0xffffffff;
          }
          param_1[0x34] = uVar5;
          param_1[0x35] = 0;
          iVar3 = 0;
        }
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 9 & 1) != 0) {
          _Var4 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          pcVar7 = "";
          if (iVar3 != 0) {
            pcVar7 = " waitpid failed";
          }
          FUN_00125a28(param_1,"%s executed [status=%d, rc=%d%s]",*(undefined8 *)(param_1 + 0x32),
                       param_1[0x34],iVar3,pcVar7);
        }
      }
      goto LAB_00127434;
    }
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_00125a28(param_1,"fake mode: does not execute helper");
    }
    param_1[0x35] = 0;
  }
LAB_001270f4:
  iVar3 = mnt_context_get_status(param_1);
  if ((iVar3 != 0) && (iVar3 = mnt_context_is_fake(param_1), iVar3 == 0)) {
    iVar6 = mnt_context_is_loopdel(param_1);
    iVar3 = 0;
    if ((iVar6 != 0) && (((uint)*(undefined8 *)(param_1 + 0x1a) >> 5 & 1) == 0)) {
      iVar3 = FUN_0012272c(param_1);
    }
    iVar6 = mnt_context_is_nomtab(param_1);
    if ((((iVar6 != 0) || (iVar6 = mnt_context_get_status(param_1), iVar6 == 0)) ||
        (*(long *)(param_1 + 0x32) != 0)) ||
       (((iVar6 = mnt_context_is_rdonly_umount(param_1), iVar6 == 0 ||
         (((uint)*(undefined8 *)(param_1 + 0x1a) >> 5 & 1) == 0)) || (iVar3 != 0))))
    goto LAB_0012713c;
    if ((*(long *)(param_1 + 0x28) != 0) && (iVar3 = FUN_0011f974(param_1), iVar3 != 0)) {
      iVar3 = mnt_update_set_fs(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x1a),0,
                                *(undefined8 *)(param_1 + 6));
      goto LAB_0012713c;
    }
  }
  iVar3 = 0;
LAB_0012713c:
  lVar8 = mnt_context_switch_ns(param_1,lVar8);
  if (lVar8 == 0) {
    return -0x1391;
  }
  return iVar3;
}

