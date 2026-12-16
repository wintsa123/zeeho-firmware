// 功能：QJsonValueRef：执行赋值操作。
// 名称：operator=
// 地址：0x415912d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValueRef::TEMPNAMEPLACEHOLDERVALUE(QJsonValue const&) */

QJsonValueRef * __thiscall QJsonValueRef::operator=(QJsonValueRef *this,QJsonValue *param_1)

{
  if ((int)((uint)(byte)this[4] << 0x1f) < 0) {
    QJsonObject::setValueAt((int)*(QJsonArray **)this,(QJsonValue *)(*(uint *)(this + 4) >> 1));
  }
  else {
    QJsonArray::replace(*(QJsonArray **)this,(int)(*(uint *)(this + 4) >> 1),param_1);
  }
  return this;
}
