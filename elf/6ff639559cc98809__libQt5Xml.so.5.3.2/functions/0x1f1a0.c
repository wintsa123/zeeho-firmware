// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001f1a0
// 地址：0x1f1a0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001f1a0(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x44);
  FUN_0001f146(pvVar1,param_1,param_2);
  thunk_FUN_00021d8c((int)pvVar1 + 4);
  return pvVar1;
}
