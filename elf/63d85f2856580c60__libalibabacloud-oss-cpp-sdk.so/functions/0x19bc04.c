// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0019bc04
// 地址：0x19bc04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019bc04(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x38,param_2);
  FUN_0019f640(pvVar1);
  return;
}
