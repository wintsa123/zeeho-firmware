// 功能：功能未能确认；可见对 umask、mkdir 的调用。
// rea decompile_all
// name: FUN_00479d64
// address: 0x479d64
// body: available
// range: 0x479d64-0x47a377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00479d64(char *param_1,char *param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  __mode_t __mask;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  DIR *__dirp;
  dirent64 *pdVar9;
  void *__ptr;
  void *__ptr_00;
  timeval local_120;
  long local_110;
  undefined8 uStack_108;
  long local_100;
  long local_f8;
  uint local_f0;
  __uid_t local_e8;
  __gid_t _Stack_e4;
  undefined8 local_e0;
  long local_a8;
  long local_80;
  long local_78;
  uint local_70;
  long local_28;
  
  pcVar1 = FUN_004076b0;
  if ((param_3 & 0x102) == 0) {
    pcVar1 = FUN_004076d0;
  }
  iVar3 = (*pcVar1)(param_1,&local_100);
  if (iVar3 < 0) {
    if ((param_3 & 0x60) == 0) {
      param_2 = param_1;
LAB_00479e1c:
      pcVar7 = "can\'t stat \'%s\'";
      goto LAB_00479e24;
    }
LAB_00479db8:
    pcVar1 = symlink;
    if ((param_3 & 0x40) == 0) {
      pcVar1 = link;
    }
    iVar3 = (*pcVar1)(param_1,param_2);
    if (-1 < iVar3) {
      return 0;
    }
    uVar4 = FUN_00479ce0(param_2,param_3);
    if ((int)uVar4 < 1) {
      return uVar4;
    }
    iVar3 = (*pcVar1)(param_1,param_2);
LAB_00479e04:
    if (-1 < iVar3) {
      return 0;
    }
    pcVar7 = "can\'t create link \'%s\'";
LAB_00479e24:
    FUN_0040801c(pcVar7,param_2);
    return 0xffffffff;
  }
  iVar3 = FUN_004076d0(param_2,&local_80);
  if (iVar3 < 0) {
    if (*DAT_004be030 != 2) goto LAB_00479e1c;
    bVar2 = false;
  }
  else {
    if ((local_100 == local_80) && (local_f8 == local_78)) {
      FUN_00408420("\'%s\' and \'%s\' are the same file",param_1,param_2);
      return 0xffffffff;
    }
    bVar2 = true;
  }
  uVar4 = local_f0 & 0xf000;
  if (uVar4 == 0x4000) {
    if ((param_3 >> 2 & 1) == 0) {
      pcVar7 = "omitting directory \'%s\'";
      param_2 = param_1;
LAB_00479eb8:
      FUN_00408420(pcVar7,param_2);
      return 0xffffffff;
    }
    lVar8 = FUN_0047de5c(&local_100);
    if (lVar8 != 0) {
      pcVar7 = "recursion detected, omitting directory \'%s\'";
      param_2 = param_1;
      goto LAB_00479eb8;
    }
    if (bVar2) {
      if ((local_70 & 0xf000) != 0x4000) {
        pcVar7 = "target \'%s\' is not a directory";
        goto LAB_00479eb8;
      }
      __mask = 0;
    }
    else {
      __mask = umask(0);
      uVar4 = local_f0;
      if ((param_3 & 1) == 0) {
        uVar4 = local_f0 & (__mask ^ 0xffffffff);
      }
      iVar3 = mkdir(param_2,uVar4 | 0x1c0);
      if (iVar3 < 0) {
        umask(__mask);
        pcVar7 = "can\'t create directory \'%s\'";
        goto LAB_00479e24;
      }
      umask(__mask);
      iVar3 = FUN_004076d0(param_2,&local_80);
      if (iVar3 < 0) goto LAB_00479e1c;
    }
    FUN_0047ded0(&local_80,0);
    __dirp = opendir(param_1);
    if (__dirp == (DIR *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
      while (pdVar9 = readdir64(__dirp), pdVar9 != (dirent64 *)0x0) {
        __ptr = (void *)FUN_00479cac(param_1,pdVar9->d_name);
        if (__ptr != (void *)0x0) {
          __ptr_00 = (void *)FUN_00407ec4(param_2,pdVar9->d_name);
          iVar3 = FUN_00479d64(__ptr,__ptr_00,param_3 & 0xfffffeff);
          if (iVar3 < 0) {
            uVar6 = 0xffffffff;
          }
          free(__ptr);
          free(__ptr_00);
        }
      }
      closedir(__dirp);
      if ((!bVar2) && (iVar3 = chmod(param_2,local_f0 & (__mask ^ 0xffffffff)), iVar3 < 0)) {
        FUN_0040801c("can\'t preserve %s of \'%s\'","permissions",param_2);
      }
    }
LAB_00479fd0:
    if ((param_3 & 1) == 0) goto LAB_0047a2e8;
    local_120.tv_sec = local_a8;
    local_120.tv_usec = 0;
    local_110 = local_a8;
    uStack_108 = 0;
    iVar3 = utimes(param_2,&local_120);
    if (iVar3 < 0) {
      FUN_0040801c("can\'t preserve %s of \'%s\'","times",param_2);
    }
    iVar3 = chown(param_2,local_e8,_Stack_e4);
    if (iVar3 < 0) {
      local_f0 = local_f0 & 0xfffff3ff;
      FUN_0040801c("can\'t preserve %s of \'%s\'","ownership",param_2);
    }
    iVar3 = chmod(param_2,local_f0);
    if (-1 < iVar3) goto LAB_0047a2e8;
    pcVar7 = "permissions";
  }
  else {
    if (((bVar2) && ((param_3 >> 0xd & 1) != 0)) && (local_a8 <= local_28)) {
      return 0;
    }
    uVar6 = param_3 & 0x60;
    if ((param_3 & 0x60) != 0) goto LAB_00479db8;
    if ((param_3 >> 2 & 1) == 0) {
      if ((param_3 & 0x102) != 0) goto LAB_0047a1b4;
      if (uVar4 != 0xa000) goto LAB_0047a168;
      if (bVar2) goto LAB_0047a290;
    }
    else {
      if (uVar4 == 0x8000) {
        if ((param_3 & 0x102) == 0) {
LAB_0047a168:
          pcVar7 = (char *)FUN_0047de5c(&local_100);
          if (pcVar7 != (char *)0x0) {
            iVar3 = link(pcVar7,param_2);
            if (-1 < iVar3) {
              return 0;
            }
            uVar4 = FUN_00479ce0(param_2,param_3);
            if ((int)uVar4 < 1) {
              return uVar4;
            }
            iVar3 = link(pcVar7,param_2);
            goto LAB_00479e04;
          }
          FUN_0047ded0(&local_100);
        }
LAB_0047a1b4:
        iVar3 = FUN_00408ce4(param_1,0);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        uVar4 = local_f0;
        if ((local_f0 & 0xf000) != 0x8000) {
          uVar4 = 0x1b6;
        }
        iVar5 = open64(param_2,0xc1,(ulong)uVar4);
        if (iVar5 == -1) {
          uVar6 = FUN_00479ce0(param_2,param_3);
          if ((int)uVar6 < 1) {
            close(iVar3);
            return uVar6;
          }
          iVar5 = FUN_00408cac(param_2,0xc1,uVar4);
          if (iVar5 < 0) {
            close(iVar3);
            return 0xffffffff;
          }
        }
        lVar8 = FUN_0040994c(iVar3,iVar5);
        uVar6 = -(uint)(lVar8 == -1);
        iVar5 = close(iVar5);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
          FUN_0040801c("error writing to \'%s\'",param_2);
        }
        close(iVar3);
        if ((local_f0 & 0xf000) != 0x8000) {
          return uVar6;
        }
        goto LAB_00479fd0;
      }
      if (bVar2) {
LAB_0047a290:
        *DAT_004be030 = 0x11;
        uVar4 = FUN_00479ce0(param_2,param_3);
        if ((int)uVar4 < 1) {
          return uVar4;
        }
      }
      uVar4 = local_f0 & 0xf000;
      if (uVar4 != 0xa000) {
        if ((((local_f0 & 0xb000) != 0x2000) && (uVar4 != 0xc000)) && (uVar4 != 0x1000)) {
          FUN_00408420("unrecognized file \'%s\' with mode %x",param_1,local_f0);
          return 0xffffffff;
        }
        iVar3 = FUN_004076e0(param_2,local_f0,local_e0);
        if (iVar3 < 0) {
          pcVar7 = "can\'t create \'%s\'";
          goto LAB_00479e24;
        }
        goto LAB_00479fd0;
      }
    }
    pcVar7 = (char *)FUN_004096ac(param_1);
    if (pcVar7 == (char *)0x0) goto LAB_0047a2e8;
    iVar3 = symlink(pcVar7,param_2);
    free(pcVar7);
    if (iVar3 < 0) {
      FUN_0040801c("can\'t create %slink \'%s\' to \'%s\'",&DAT_004a839a,param_2,pcVar7);
      return 0xffffffff;
    }
    if (((param_3 & 1) == 0) || (iVar3 = lchown(param_2,local_e8,_Stack_e4), -1 < iVar3))
    goto LAB_0047a2e8;
    pcVar7 = "ownership";
  }
  FUN_0040801c("can\'t preserve %s of \'%s\'",pcVar7,param_2);
LAB_0047a2e8:
  if ((param_3 >> 0xc & 1) == 0) {
    return uVar6;
  }
  printf("\'%s\' -> \'%s\'\n",param_1,param_2);
  return uVar6;
}

