// 功能：QJsonObject：设置 ValueAt。
// 名称：setValueAt
// 地址：0x41590668
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::setValueAt(int, QJsonValue const&) */

void QJsonObject::setValueAt(int param_1,QJsonValue *param_2)

{
  undefined4 uVar1;
  QJsonValue *pQStack_1c;
  QString aQStack_18 [8];

  pQStack_1c = param_2;
  uVar1 = FUN_4158f640(*(undefined4 *)(param_1 + 4));
  FUN_41590914(&pQStack_1c,uVar1);
  insert(aQStack_18,(QJsonValue *)param_1);
  FUN_414d7bdc(&pQStack_1c);
  return;
}
