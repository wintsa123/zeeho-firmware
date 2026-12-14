// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 uname、__isoc99_sscanf，使用字符串 "%d.%d.%d"，并访问全局量 DAT_00058800，根据条件分支处理。
// 名称：FUN_00038f14
// 地址：0x38f14
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00038f14(void)

{
  int iVar1;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  utsname uStack_1a0;

  local_1ac = 0;
  local_1a8 = 0;
  local_1a4 = 0;
  if (DAT_00058800 != -1) {
    return DAT_00058800;
  }
  iVar1 = uname(&uStack_1a0);
  if (iVar1 == 0) {
    iVar1 = __isoc99_sscanf(uStack_1a0.release,"%d.%d.%d",&local_1ac,&local_1a8,&local_1a4);
    if (iVar1 - 1U < 3) {
      DAT_00058800 = local_1a8 * 0x100 + local_1ac * 0x10000 + local_1a4;
      return DAT_00058800;
    }
  }
  DAT_00058800 = 0;
  return 0;
}
