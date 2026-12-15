// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、errno2result、direct_messages_perror，使用字符串 "DirectFB/Video4Linux: VIDIOCGPICT failed! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011230
// 地址：0x11230
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011230(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    uVar3 = 0x192fa3ac;
  }
  else if (param_2 == (int *)0x0) {
    uVar3 = 0x192fa3b1;
  }
  else {
    if (*param_2 != 0) {
      iVar1 = ioctl(*(int *)(iVar4 + 8),0x800e7606,&local_28);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        uVar3 = errno2result(*piVar2);
        if (*direct_config << 0x1c < 0) {
          return uVar3;
        }
        direct_messages_perror(*piVar2,"DirectFB/Video4Linux: VIDIOCGPICT failed!\n");
        return uVar3;
      }
      iVar1 = *param_2;
      if (iVar1 << 0x1f < 0) {
        local_28 = (undefined2)param_2[1];
      }
      if (iVar1 << 0x1e < 0) {
        local_22 = *(undefined2 *)((int)param_2 + 6);
      }
      if (iVar1 << 0x1d < 0) {
        local_26 = (undefined2)param_2[2];
      }
      if (iVar1 << 0x1c < 0) {
        local_24 = *(undefined2 *)((int)param_2 + 10);
      }
      iVar4 = ioctl(*(int *)(iVar4 + 8),0x400e7607,&local_28);
      if (iVar4 < 0) {
        piVar2 = __errno_location();
        uVar3 = errno2result(*piVar2);
        if (*direct_config << 0x1c < 0) {
          return uVar3;
        }
        direct_messages_perror(*piVar2,"DirectFB/Video4Linux: VIDIOCSPICT failed!\n");
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
