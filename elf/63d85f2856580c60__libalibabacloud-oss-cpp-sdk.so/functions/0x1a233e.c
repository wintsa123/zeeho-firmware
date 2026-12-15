// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001a233e
// 地址：0x1a233e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a233e(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0xc,param_2);
  FUN_001a1c70(pvVar1,3,300,pvVar1,param_2,param_1);
  return;
}
