// 功能：内部函数：作为内部辅助例程执行数据处理；调用 munmap、__errno_location、direct_messages_perror、p，使用字符串 "DirectFB/FBDev: Could not unmap MMIO region a…"，根据条件分支处理。
// 名称：FUN_000136e8
// 地址：0x136e8
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_000136e8(int param_1,size_t param_2)

{
  int *piVar1;
  int iVar2;

  if ((int)param_2 < 1) {
    iVar2 = *dfb_fbdev;
    param_2 = *(size_t *)(iVar2 + 0x34);
  }
  else {
    iVar2 = *dfb_fbdev;
  }
  iVar2 = munmap((void *)(param_1 - (*(uint *)(iVar2 + 0x244) & *(uint *)(iVar2 + 0x30))),param_2);
  if ((iVar2 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar1 = __errno_location();
    direct_messages_perror
              (*piVar1,"DirectFB/FBDev: Could not unmap MMIO region at %p (length %d)!\n",param_1,
               param_2);
    return;
  }
  return;
}
