// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt_context_helper_executed、mnt_context_get_helper_status、mnt_context_get_status、mnt_context_syscall_called、mnt_context_get_syscall_errno，使用字符串 "umount failed: %m"，并访问全局量 LAB_00030666，按多分支选择处理路径。
// 名称：FUN_00030638
// 地址：0x30638
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030638(undefined4 param_1,int param_2,char *param_3,size_t param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  iVar1 = mnt_context_helper_executed();
  if (iVar1 != 0) {
    uVar2 = mnt_context_get_helper_status(param_1);
    return uVar2;
  }
  if (param_2 == 0) {
    iVar1 = mnt_context_get_status();
    if (iVar1 == 1) {
      return 0;
    }
    iVar1 = mnt_context_syscall_called(param_1);
    if (iVar1 == 0) {
LAB_00030666:
      pcVar3 = "umount failed: %m";
      goto LAB_00030670;
    }
    iVar1 = mnt_context_get_syscall_errno(param_1);
    if (iVar1 == 0) {
      return 4;
    }
  }
  else {
    iVar1 = mnt_context_syscall_called(param_1);
    if (iVar1 == 0) {
      if (param_2 == -1) {
        iVar1 = mnt_context_tab_applied(param_1);
        if (iVar1 == 0) {
          if (param_3 == (char *)0x0) {
            return 1;
          }
          pcVar3 = (char *)dcgettext("util-linux","not mounted",5);
          snprintf(param_3,param_4,pcVar3);
          return 1;
        }
      }
      else {
        if (param_2 == -0x1390) {
          if (param_3 == (char *)0x0) {
            return 0x10;
          }
          pcVar3 = "locking failed";
          goto LAB_00030794;
        }
        if (param_2 == -0x1391) {
          if (param_3 == (char *)0x0) {
            return 2;
          }
          pcVar3 = "failed to switch namespace";
          goto LAB_000306b4;
        }
      }
      goto LAB_00030666;
    }
    iVar1 = mnt_context_get_syscall_errno(param_1);
    if (iVar1 == 0) {
      if (param_2 == -0x1390) {
        if (param_3 == (char *)0x0) {
          return 0x10;
        }
        pcVar3 = "filesystem was unmounted, but failed to update userspace mount table";
LAB_00030794:
        pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
        snprintf(param_3,param_4,pcVar3);
        return 0x10;
      }
      if (param_2 == -0x1391) {
        if (param_3 == (char *)0x0) {
          return 2;
        }
        pcVar3 = "filesystem was unmounted, but failed to switch namespace back";
LAB_000306b4:
        pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
        snprintf(param_3,param_4,pcVar3);
        return 2;
      }
      if (-1 < param_2) {
        return 4;
      }
      pcVar3 = "filesystem was unmounted, but any subsequent operation failed: %m";
      goto LAB_00030670;
    }
  }
  if (param_3 != (char *)0x0) {
    param_2 = mnt_context_get_syscall_errno(param_1);
    switch(param_2) {
    case 1:
      pcVar3 = "must be superuser to unmount";
      break;
    case 2:
      pcVar3 = "no mount point specified";
      break;
    default:
      pcVar3 = "umount(2) system call failed: %m";
LAB_00030670:
      uVar2 = dcgettext("util-linux",pcVar3,5);
      uVar2 = FUN_000276e0(param_2,param_3,param_4,uVar2);
      return uVar2;
    case 5:
      pcVar3 = "can\'t write superblock";
      break;
    case 6:
      pcVar3 = "invalid block device";
      break;
    case 0xd:
      pcVar3 = "block devices are not permitted on filesystem";
      break;
    case 0x10:
      pcVar3 = "target is busy";
      break;
    case 0x16:
      pcVar3 = "not mounted";
    }
    pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
    snprintf(param_3,param_4,pcVar3);
  }
  return 0x20;
}
