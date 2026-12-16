// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、direct_messages_perror、failed、errno2result，使用字符串 "DirectFB/FBDev/agp: Unbind failed (key = %d)!…"，并访问全局量 DAT_0002a32c，根据条件分支处理。
// 名称：FUN_0001274c
// 地址：0x1274c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_0001274c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_14 = 0;
  local_18 = param_1;
  iVar1 = ioctl(*DAT_0002a32c,0x40044109,&local_18);
  if (iVar1 == 0) {
    return;
  }
  if (*direct_config << 0x1c < 0) {
    piVar2 = __errno_location();
  }
  else {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/FBDev/agp: Unbind failed (key = %d)!\n",param_1);
  }
  errno2result(*piVar2);
  return;
}
