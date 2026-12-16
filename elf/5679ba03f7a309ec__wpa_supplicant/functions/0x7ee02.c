// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：FUN_0007ee02
// 地址：0x7ee02
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0007ee02(void *param_1,void *param_2)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,8);
  return iVar1 == 0;
}
