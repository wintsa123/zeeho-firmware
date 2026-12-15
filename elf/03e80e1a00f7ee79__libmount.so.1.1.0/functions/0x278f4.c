// 功能：实现 mnt_context_helper_setopt：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00026588、mnt_context_set_target_ns、mnt_context_disable_mtab、mnt_context_set_fstype，使用字符串 "cxt"，并访问全局量 LAB_000184d8，按多分支选择处理路径。
// 名称：mnt_context_helper_setopt
// 地址：0x278f4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_helper_setopt(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 != 1) {
    if (*param_1 != 2) {
      return 0xffffffea;
    }
    if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt","libmount/src/context_umount.c",0x308,"mnt_context_umount_setopt");
    }
    if (*param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->action == MNT_ACT_UMOUNT","libmount/src/context_umount.c",0x309,
                    "mnt_context_umount_setopt");
    }
    switch(param_2) {
    case 0x4e:
      if (param_3 != (undefined4 *)0x0) {
        iVar1 = 2;
        goto LAB_000184d8;
      }
      break;
    default:
      return 1;
    case 0x66:
      uVar2 = FUN_00026588(param_1,0x100,1,2);
      return uVar2;
    case 0x6c:
      uVar2 = FUN_00026588(param_1,0x80,1,2);
      return uVar2;
    case 0x6e:
      iVar1 = 2;
      goto LAB_00018ac0;
    case 0x72:
      uVar2 = FUN_00026588(param_1,0x800,1,2);
      return uVar2;
    case 0x74:
      if (param_3 != (undefined4 *)0x0) {
        iVar1 = 2;
        goto LAB_00018780;
      }
      break;
    case 0x76:
      iVar1 = 2;
      goto LAB_00018ca4;
    }
    return 0xffffffea;
  }
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x23b,"mnt_context_mount_setopt");
  }
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->action == MNT_ACT_MOUNT","libmount/src/context_mount.c",0x23c,
                  "mnt_context_mount_setopt");
  }
  iVar1 = param_2 + -0x4e;
  uVar2 = 1;
  switch(param_2) {
  case 0x4e:
    if (param_3 != (undefined4 *)0x0) {
LAB_000184d8:
      uVar2 = mnt_context_set_target_ns(param_1,param_3,param_3,iVar1);
      return uVar2;
    }
    break;
  default:
    goto switchD_0002c0c0_caseD_4f;
  case 0x66:
    uVar2 = FUN_00026588(param_1,4,1);
    return uVar2;
  case 0x6e:
LAB_00018ac0:
    uVar2 = mnt_context_disable_mtab(param_1,1,param_3,iVar1);
    return uVar2;
  case 0x6f:
    if (param_3 != (undefined4 *)0x0) goto LAB_00018860;
    break;
  case 0x72:
    param_3 = &DAT_00040518;
    goto LAB_00018860;
  case 0x73:
    uVar2 = FUN_00026588(param_1,8,1);
    return uVar2;
  case 0x74:
    if (param_3 != (undefined4 *)0x0) {
LAB_00018780:
      uVar2 = mnt_context_set_fstype(param_1,param_3,param_3,iVar1);
      return uVar2;
    }
    break;
  case 0x76:
LAB_00018ca4:
    uVar2 = FUN_00026588(param_1,0x10,1,iVar1);
    return uVar2;
  case 0x77:
    param_3 = &DAT_00040514;
LAB_00018860:
    uVar2 = mnt_context_get_fs();
    uVar2 = mnt_fs_append_options(uVar2,param_3);
    return uVar2;
  }
  uVar2 = 0xffffffea;
switchD_0002c0c0_caseD_4f:
  return uVar2;
}
