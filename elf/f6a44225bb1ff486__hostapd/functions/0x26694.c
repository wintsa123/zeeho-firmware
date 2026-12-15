// 功能：逐字节比较两段内存（memcmp）。
// 名称：FUN_00026694
// 地址：0x26694
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026694(void *param_1,void *param_2)

{
  memcmp(param_1,param_2,6);
  return;
}
