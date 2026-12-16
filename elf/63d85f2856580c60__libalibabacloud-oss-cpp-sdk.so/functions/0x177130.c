// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00177130
// 地址：0x177130
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177130(undefined4 param_1,void *param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;
  void *pvVar3;

  uVar1 = FUN_001739f4(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  pvVar3 = operator_new(0x128,param_2);
  FUN_00177414(pvVar3,uVar1,paVar2);
  return;
}
