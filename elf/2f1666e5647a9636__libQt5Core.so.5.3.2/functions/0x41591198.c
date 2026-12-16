// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x41591198
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(bool) */

void __thiscall QJsonValue::QJsonValue(QJsonValue *this,bool param_1)

{
  *this = (QJsonValue)param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 1;
  return;
}
