// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmap、__errno_location、direct_messages_perror、region，使用字符串 "DirectFB/FBDev: Could not mmap MMIO region (o…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001375c
// 地址：0x1375c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_0001375c(int param_1,size_t param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;

  if ((int)param_2 < 1) {
    iVar3 = *dfb_fbdev;
    param_2 = *(size_t *)(iVar3 + 0x34);
  }
  else {
    iVar3 = *dfb_fbdev;
  }
  pvVar1 = mmap((void *)0x0,param_2,3,1,dfb_fbdev[3],*(int *)(iVar3 + 0x14) + param_1);
  if (pvVar1 == (void *)0xffffffff) {
    if ((*direct_config & 8) == 0) {
      piVar2 = __errno_location();
      direct_messages_perror
                (*piVar2,"DirectFB/FBDev: Could not mmap MMIO region (offset %d, length %d)!\n",
                 param_1,param_2);
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = (int)pvVar1 + (*(uint *)(*dfb_fbdev + 0x30) & *(uint *)(*dfb_fbdev + 0x244));
  }
  return iVar3;
}
