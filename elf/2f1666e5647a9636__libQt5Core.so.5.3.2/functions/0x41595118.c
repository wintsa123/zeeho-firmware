// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41595118
// 地址：0x41595118
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41595118(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  QJsonObject *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    this = operator_new(8);
    puVar1 = puVar1 + 1;
    QJsonObject::QJsonObject(this,(QJsonObject *)*puVar1);
    *param_2 = this;
  }
  return;
}
