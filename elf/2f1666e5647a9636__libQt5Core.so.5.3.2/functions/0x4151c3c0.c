// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4151c3c0
// 地址：0x4151c3c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151c3c0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *pvVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    pvVar1 = operator_new(0x20);
    puVar2 = puVar2 + 1;
    FUN_41517562(pvVar1,*puVar2);
    *param_2 = pvVar1;
  }
  return;
}
