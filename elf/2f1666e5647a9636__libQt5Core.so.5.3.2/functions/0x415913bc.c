// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x415913bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(QLatin1String) */

QJsonValue * __thiscall QJsonValue::QJsonValue(QJsonValue *this,int param_2,char *param_3)

{
  undefined4 local_14 [2];

  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 3;
  local_14[0] = QString::fromLatin1_helper(param_3,param_2);
  stringDataFromQStringHelper(this,(QString *)local_14);
  FUN_414d7bdc((QString *)local_14);
  return this;
}
