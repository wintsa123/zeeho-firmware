// 功能：实现 stringDataFromQStringHelper：处理相关业务逻辑；调用 QJsonValue::stringDataFromQStringHelper、FUN_414d5462，返回处理结果。
// 名称：stringDataFromQStringHelper
// 地址：0x4159131a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::stringDataFromQStringHelper(QString const&) */

void __thiscall QJsonValue::stringDataFromQStringHelper(QJsonValue *this,QString *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)this = uVar1;
  FUN_414d5462(uVar1);
  return;
}
