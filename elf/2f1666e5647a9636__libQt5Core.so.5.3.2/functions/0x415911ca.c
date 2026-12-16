// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x415911ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(long long) */

QJsonValue * __thiscall QJsonValue::QJsonValue(QJsonValue *this,longlong param_1)

{
  undefined8 uVar1;

  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 2;
  uVar1 = __aeabi_l2d((int)param_1,(int)((ulonglong)param_1 >> 0x20));
  *(undefined8 *)this = uVar1;
  return this;
}
