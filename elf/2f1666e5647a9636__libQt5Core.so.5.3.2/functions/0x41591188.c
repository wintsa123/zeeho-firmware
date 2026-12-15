// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x41591188
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(QJsonValue::Type) */

void __thiscall QJsonValue::QJsonValue(QJsonValue *this,undefined4 param_2)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = param_2;
  *(undefined8 *)this = 0;
  return;
}
