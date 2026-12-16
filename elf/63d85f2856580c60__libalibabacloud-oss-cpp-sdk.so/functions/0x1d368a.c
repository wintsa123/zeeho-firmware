// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001d368a
// 地址：0x1d368a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001d368a(int param_1,int *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)(**(code **)(*param_2 + 0xc))(param_2);
  pvVar1 = operator_new(0x34,pvVar1);
  FUN_001d02a8(pvVar1,param_1);
  *(int **)((int)pvVar1 + 0x30) = param_2;
  FUN_001d4048(param_1 + 0x5c,pvVar1);
  return pvVar1;
}
