// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x41591324
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(QString const&) */

QJsonValue * __thiscall QJsonValue::QJsonValue(QJsonValue *this,QString *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 3;
  stringDataFromQStringHelper(this,param_1);
  return this;
}
