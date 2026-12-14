// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt_context_is_restricted、mnt_context_get_target、mnt_context_get_source、mnt_context_helper_executed、dcgettext，使用字符串 "util-linux"，并访问全局量 LAB_0002daa0，按多分支选择处理路径。
// 名称：FUN_0002d7fc
// 地址：0x2d7fc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d7fc(undefined4 param_1,int param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  __uid_t _Var8;
  uint uVar9;
  char *pcVar10;
  char *local_a4;
  int local_9c;
  uint local_98;
  uint local_94;
  stat64 local_90;

  local_9c = 0;
  local_98 = 0;
  iVar1 = mnt_context_is_restricted();
  iVar2 = mnt_context_get_target(param_1);
  pcVar3 = (char *)mnt_context_get_source(param_1);
  iVar4 = mnt_context_helper_executed(param_1);
  if (iVar4 != 0) {
    if (param_3 != (char *)0x0 && param_2 == -0x138d) {
      pcVar3 = (char *)dcgettext("util-linux","WARNING: failed to apply propagation flags",5);
      snprintf(param_3,param_4,pcVar3);
    }
    uVar5 = mnt_context_get_helper_status(param_1);
    return uVar5;
  }
  if (param_2 != 0) {
    mnt_context_get_mflags(param_1,&local_98);
    mnt_context_get_user_mflags(param_1,&local_9c);
    iVar4 = mnt_context_syscall_called(param_1);
    if (iVar4 != 0) {
      iVar1 = mnt_context_get_syscall_errno(param_1);
      if (iVar1 == 0) {
        if (param_2 == -0x1390) {
          if (param_3 == (char *)0x0) {
            return 0x10;
          }
          uVar5 = 0x10;
          pcVar3 = "filesystem was mounted, but failed to update userspace mount table";
          goto LAB_0002daa0;
        }
        if (param_2 == -0x1391) {
          if (param_3 == (char *)0x0) {
            return 2;
          }
          uVar5 = 2;
          pcVar3 = "filesystem was mounted, but failed to switch namespace back";
          goto LAB_0002daa0;
        }
        if (-1 < param_2) {
          return 4;
        }
        pcVar3 = "filesystem was mounted, but any subsequent operation failed: %m";
        goto LAB_0002da76;
      }
      goto LAB_0002d8c4;
    }
    if (-5000 < param_2) {
      if (param_2 == -0x10) {
        if (param_3 == (char *)0x0) {
          return 1;
        }
        uVar5 = 1;
        pcVar10 = "%s is already mounted";
        goto LAB_0002dae2;
      }
      if (param_2 == -1) {
        if (param_3 == (char *)0x0) {
          return 1;
        }
        pcVar3 = "operation permitted for root only";
        goto LAB_0002d994;
      }
switchD_0002d87a_caseD_ffffec73:
      pcVar3 = "mount failed: %m";
LAB_0002da76:
      uVar5 = dcgettext("util-linux",pcVar3,5);
      uVar5 = FUN_000276e0(param_2,param_3,param_4,uVar5);
      return uVar5;
    }
    if (param_2 < -0x1391) goto switchD_0002d87a_caseD_ffffec73;
    switch(param_2) {
    case -0x1391:
      if (param_3 == (char *)0x0) {
        return 2;
      }
      uVar5 = 2;
      pcVar3 = "failed to switch namespace";
      break;
    case -0x1390:
      if (param_3 == (char *)0x0) {
        return 0x10;
      }
      uVar5 = 0x10;
      pcVar3 = "locking failed";
      break;
    case -0x138f:
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar10 = "overlapping loop device exists for %s";
      goto LAB_0002dae0;
    case -0x138e:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      uVar5 = 1;
      pcVar10 = "more filesystems detected on %s; use -t <type> or wipefs(8)";
      goto LAB_0002dae2;
    default:
      goto switchD_0002d87a_caseD_ffffec73;
    case -0x138c:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      piVar6 = __errno_location();
      if (*piVar6 == 0) {
        local_a4 = (char *)dcgettext("util-linux","failed to parse mount options",5);
      }
      else {
        local_a4 = (char *)dcgettext("util-linux","failed to parse mount options: %m",5);
      }
      snprintf(param_3,param_4,local_a4);
      return 1;
    case -0x138b:
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar10 = "failed to setup loop device for %s";
      goto LAB_0002dae0;
    case -0x138a:
      if (local_9c << 0x15 < 0) {
        return 0;
      }
      if (param_3 == (char *)0x0) {
        return 1;
      }
      if (pcVar3 != (char *)0x0) {
        uVar5 = 1;
        pcVar10 = "can\'t find %s";
        goto LAB_0002dae2;
      }
      pcVar3 = "no mount source specified";
LAB_0002d994:
      uVar5 = 1;
      break;
    case -0x1389:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      if (iVar1 == 0) {
        pcVar3 = (char *)dcgettext("util-linux","no filesystem type specified",5);
      }
      else {
        pcVar3 = (char *)dcgettext("util-linux","failed to determine filesystem type",5);
      }
      snprintf(param_3,param_4,pcVar3);
      return 1;
    case -5000:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      iVar1 = mnt_context_is_swapmatch(param_1);
      if (iVar1 == 0) {
        if (iVar2 == 0) {
          if (pcVar3 == (char *)0x0) {
            return 1;
          }
          pcVar10 = (char *)dcgettext("util-linux","can\'t find mount source %s in %s",5);
          uVar5 = mnt_get_fstab_path();
          snprintf(param_3,param_4,pcVar10,pcVar3,uVar5);
          return 1;
        }
        pcVar3 = "can\'t find mount point in %s";
      }
      else {
        pcVar3 = "can\'t find in %s";
      }
      pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
      uVar5 = mnt_get_fstab_path();
      snprintf(param_3,param_4,pcVar3,uVar5);
      return 1;
    }
    goto LAB_0002daa0;
  }
  iVar1 = mnt_context_get_status(param_1);
  if (iVar1 == 1) {
    if (param_3 == (char *)0x0) {
      return 0;
    }
    iVar1 = mnt_context_forced_rdonly(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar3 = "WARNING: source write-protected, mounted read-only";
    uVar5 = 0;
    goto LAB_0002daa0;
  }
  mnt_context_get_mflags(param_1,&local_98);
  mnt_context_get_user_mflags(param_1,&local_9c);
  iVar1 = mnt_context_syscall_called(param_1);
  if (iVar1 == 0) goto switchD_0002d87a_caseD_ffffec73;
  iVar1 = mnt_context_get_syscall_errno(param_1);
  if (iVar1 == 0) {
    return 4;
  }
LAB_0002d8c4:
  iVar1 = mnt_context_get_syscall_errno(param_1);
  if (0x4a < iVar1) {
    if (iVar1 == 0x7b) {
      if (local_9c << 0x15 < 0) {
        return 0;
      }
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar10 = "no medium found on %s";
      goto LAB_0002dae0;
    }
switchD_0002d8e0_caseD_3:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
LAB_0002dbd6:
    piVar6 = __errno_location();
    uVar5 = 0x20;
    pcVar3 = "mount(2) system call failed: %m";
    *piVar6 = iVar1;
    goto LAB_0002daa0;
  }
  if (iVar1 < 1) goto switchD_0002d8e0_caseD_3;
  switch(iVar1) {
  case 1:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    _Var8 = geteuid();
    if (_Var8 == 0) {
      iVar1 = FUN_000249a0(iVar2,&local_90);
      if ((iVar1 == 0) && ((local_90.st_mode & 0xf000) == 0x4000)) {
        uVar5 = 0x20;
        pcVar3 = "permission denied";
      }
      else {
        uVar5 = 0x20;
        pcVar3 = "mount point is not a directory";
      }
    }
    else {
      uVar5 = 0x20;
      pcVar3 = "must be superuser to use mount";
    }
    goto LAB_0002daa0;
  case 2:
    if (iVar2 != 0) {
      iVar1 = FUN_000249c0(iVar2,&local_90);
      if (iVar1 != 0) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        uVar5 = 0x20;
        pcVar3 = "mount point does not exist";
        goto LAB_0002daa0;
      }
      iVar1 = FUN_000249a0(iVar2,&local_90);
      if (iVar1 != 0) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        uVar5 = 0x20;
        pcVar3 = "mount point is a symbolic link to nowhere";
        goto LAB_0002daa0;
      }
    }
    if ((pcVar3 == (char *)0x0) || (iVar1 = __xstat64(3,pcVar3,&local_90), iVar1 == 0)) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      piVar6 = __errno_location();
      pcVar3 = "mount(2) system call failed: %m";
      uVar5 = 0x20;
      *piVar6 = 2;
      goto LAB_0002daa0;
    }
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "special device %s does not exist";
    break;
  default:
    goto switchD_0002d8e0_caseD_3;
  case 5:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "can\'t read superblock on %s";
    break;
  case 6:
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "%s is not a valid block device";
    break;
  case 0xd:
  case 0x1e:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if ((int)(local_98 << 0x1f) < 0) {
      pcVar10 = "cannot mount %s read-only";
    }
    else {
      iVar2 = mnt_context_is_rwonly_mount(param_1);
      if (iVar2 == 0) {
        if ((int)(local_98 << 0x1a) < 0) {
          pcVar10 = "cannot remount %s read-write, is write-protected";
        }
        else {
          if (-1 < (int)(local_98 << 0x13)) {
            piVar6 = __errno_location();
            uVar5 = 0x20;
            pcVar3 = "mount(2) system call failed: %m";
            *piVar6 = iVar1;
            goto LAB_0002daa0;
          }
          pcVar10 = "bind %s failed";
        }
      }
      else {
        pcVar10 = "%s is write-protected but explicit read-write mode requested";
      }
    }
    break;
  case 0xf:
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if (pcVar3 == (char *)0x0) {
LAB_0002dd96:
      pcVar10 = "%s is not a block device";
    }
    else {
      iVar1 = __xstat64(3,pcVar3,&local_90);
      if (iVar1 == 0) {
        if ((local_90.st_mode & 0xf000) == 0x6000) {
          pcVar10 =
          "the kernel does not recognize %s as a block device; maybe \"modprobe driver\" is necessary"
          ;
        }
        else {
          if ((local_90.st_mode & 0xf000) != 0x8000) goto LAB_0002dd96;
          pcVar10 = "%s is not a block device; try \"-o loop\"";
        }
      }
      else {
        pcVar10 = "%s is not a block device, and stat(2) fails?";
      }
    }
    break;
  case 0x10:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if ((int)(local_98 << 0x1a) < 0) {
      uVar5 = 0x20;
      pcVar3 = "mount point is busy";
      goto LAB_0002daa0;
    }
    if (((pcVar3 != (char *)0x0) && (iVar1 = FUN_0002bf30(param_1), iVar1 != 0)) &&
       (iVar2 = mnt_fs_get_target(), iVar2 != 0)) {
      pcVar10 = (char *)dcgettext("util-linux","%s already mounted on %s",5);
      uVar5 = mnt_fs_get_target(iVar1);
      snprintf(param_3,param_4,pcVar10,pcVar3,uVar5);
    }
    if (*param_3 != '\0') {
      return 0x20;
    }
    pcVar10 = "%s already mounted or mount point busy";
    break;
  case 0x13:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    iVar1 = mnt_context_get_fstype(param_1);
    if (iVar1 != 0) {
      pcVar3 = (char *)dcgettext("util-linux","unknown filesystem type \'%s\'",5);
      uVar5 = mnt_context_get_fstype(param_1);
      snprintf(param_3,param_4,pcVar3,uVar5);
      return 0x20;
    }
    uVar5 = 0x20;
    pcVar3 = "unknown filesystem type";
    goto LAB_0002daa0;
  case 0x14:
    iVar1 = FUN_000249a0(iVar2,&local_90);
    if ((iVar1 != 0) || ((local_90.st_mode & 0xf000) != 0x4000)) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      uVar5 = 0x20;
      pcVar3 = "mount point is not a directory";
      goto LAB_0002daa0;
    }
    if (((pcVar3 == (char *)0x0) || (iVar1 = __xstat64(3,pcVar3,&local_90), iVar1 == 0)) ||
       (piVar6 = __errno_location(), *piVar6 != 0x14)) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      piVar6 = __errno_location();
      pcVar3 = "mount(2) system call failed: %m";
      uVar5 = 0x20;
      *piVar6 = 0x14;
      goto LAB_0002daa0;
    }
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "special device %s does not exist (a path prefix is not a directory)";
    break;
  case 0x16:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    uVar9 = local_98 & 0x20;
    if (uVar9 != 0) {
      uVar5 = 0x20;
      pcVar3 = "mount point not mounted or bad option";
      goto LAB_0002daa0;
    }
    if (param_2 == -0x138d) {
      uVar5 = 0x20;
      pcVar3 = "not mount point or bad option";
      goto LAB_0002daa0;
    }
    if ((int)(local_98 << 0x12) < 0) {
      local_94 = uVar9;
      local_90.st_dev._0_4_ = uVar9;
      iVar1 = mnt_context_switch_target_ns(param_1);
      if (iVar1 == 0) {
LAB_0002e0a6:
        uVar5 = 0x20;
        pcVar3 = "bad option; moving a mount residing under a shared mount is unsupported";
        goto LAB_0002daa0;
      }
      if (pcVar3 != (char *)0x0) {
        iVar2 = mnt_context_get_mtab(param_1,&local_94);
        uVar9 = local_94;
        if (((iVar2 == 0) && (local_94 != 0)) && (pcVar10 = strdup(pcVar3), pcVar10 != (char *)0x0))
        {
          pcVar7 = strrchr(pcVar10,0x2f);
          if (pcVar7 != (char *)0x0) {
            if (pcVar10 < pcVar7) {
              *pcVar7 = '\0';
            }
            iVar2 = mnt_table_find_mountpoint(uVar9,pcVar10,1);
            if (((iVar2 != 0) && (iVar4 = mnt_fs_is_kernel(), iVar4 != 0)) &&
               ((iVar2 = mnt_fs_get_propagation(iVar2,&local_90), iVar2 == 0 &&
                ((int)((uint)local_90.st_dev << 0xb) < 0)))) {
              free(pcVar10);
              mnt_context_switch_ns(param_1,iVar1);
              goto LAB_0002e0a6;
            }
          }
        }
        else {
          pcVar10 = (char *)0x0;
        }
        free(pcVar10);
        iVar1 = mnt_context_switch_ns(param_1,iVar1);
        if (iVar1 == 0) goto LAB_0002e0a6;
      }
    }
    mnt_context_get_fs(param_1);
    iVar1 = mnt_fs_is_netfs();
    if (iVar1 != 0) {
      uVar5 = 0x20;
      pcVar3 =
      "bad option; for several filesystems (e.g. nfs, cifs) you might need a /sbin/mount.<type> helper program"
      ;
      goto LAB_0002daa0;
    }
    pcVar10 =
    "wrong fs type, bad option, bad superblock on %s, missing codepage or helper program, or other error"
    ;
    break;
  case 0x18:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    uVar5 = 0x20;
    pcVar3 = "mount table full";
LAB_0002daa0:
    pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
    snprintf(param_3,param_4,pcVar3);
    return uVar5;
  case 0x4a:
    if (param_3 == (char *)0x0 || pcVar3 == (char *)0x0) goto switchD_0002d8e0_caseD_3;
    iVar2 = __xstat64(3,pcVar3,&local_90);
    if (((local_90.st_mode & 0xf000) - 0x6000 & 0xffffdfff) == 0 && iVar2 == 0) {
      pcVar10 = "cannot mount; probably corrupted filesystem on %s";
      break;
    }
    goto LAB_0002dbd6;
  }
LAB_0002dae0:
  uVar5 = 0x20;
LAB_0002dae2:
  pcVar10 = (char *)dcgettext("util-linux",pcVar10,5);
  snprintf(param_3,param_4,pcVar10,pcVar3);
  return uVar5;
}
