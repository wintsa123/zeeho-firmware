// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0021f5fa
// 地址：0x21f5fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021f5fa(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_0017ed44(param_3);
  pvVar2 = operator_new(0x104,param_2);
  FUN_0021fb12(pvVar2,uVar1);
  return;
}
