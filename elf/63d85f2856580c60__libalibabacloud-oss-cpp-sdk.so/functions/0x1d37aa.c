// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001d37aa
// 地址：0x1d37aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001d37aa(int param_1,int *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)(**(code **)(*param_2 + 0xc))(param_2);
  pvVar1 = operator_new(0x3c,pvVar1);
  FUN_001d08e0(pvVar1,param_1);
  *(int **)((int)pvVar1 + 0x30) = param_2;
  FUN_001d4048(param_1 + 0x5c,pvVar1);
  return pvVar1;
}
