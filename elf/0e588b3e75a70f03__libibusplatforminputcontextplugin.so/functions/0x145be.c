// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_000145be
// 地址：0x145be
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000145be(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;

  piVar3 = (int *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x20);
    piVar3 = piVar3 + 1;
    puVar2 = (undefined4 *)*piVar3;
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    QVariant::QVariant((QVariant *)(puVar1 + 4),(QVariant *)(puVar2 + 4));
    *param_1 = puVar1;
  }
  return;
}
