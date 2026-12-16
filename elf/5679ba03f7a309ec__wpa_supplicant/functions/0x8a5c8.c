// 功能：逐字节比较两段内存（memcmp）。
// 名称：FUN_0008a5c8
// 地址：0x8a5c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a5c8(void *param_1,void *param_2)

{
  memcmp(param_1,param_2,6);
  return;
}
