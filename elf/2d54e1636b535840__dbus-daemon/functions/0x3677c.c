// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xstat、__errno_location、FUN_00034e20、FUN_00031f58、FUN_00024214，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003677c
// 地址：0x3677c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003677c(undefined4 *param_1,__mode_t *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  stat sStack_68;

  iVar1 = __xstat(3,(char *)*param_1,&sStack_68);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00034e20(*piVar2);
    uVar4 = FUN_00031f58(*piVar2);
    FUN_00024214(param_3,uVar3,"%s",uVar4);
    return 0;
  }
  *param_2 = sStack_68.st_mode;
  param_2[1] = sStack_68.st_nlink;
  param_2[2] = sStack_68.st_uid;
  param_2[3] = sStack_68.st_gid;
  param_2[4] = sStack_68.st_size;
  param_2[5] = sStack_68.st_atim.tv_sec;
  param_2[6] = sStack_68.st_mtim.tv_sec;
  param_2[7] = sStack_68.st_ctim.tv_sec;
  return 1;
}
