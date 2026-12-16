// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x415911a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(double) */

void __thiscall QJsonValue::QJsonValue(QJsonValue *this,double param_1)

{
  *(double *)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 2;
  return;
}
