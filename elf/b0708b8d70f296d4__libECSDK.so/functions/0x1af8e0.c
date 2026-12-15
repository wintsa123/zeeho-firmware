// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：FUN_001af8e0
// 地址：0x1af8e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001af8e0(void *param_1,size_t param_2,void *param_3)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_3,param_2);
  return iVar1 == 0;
}
