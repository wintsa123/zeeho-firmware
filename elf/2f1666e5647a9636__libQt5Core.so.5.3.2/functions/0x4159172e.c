// 功能：实现 toObject：处理相关业务逻辑；调用 QJsonValueRef::toObject、toValue、QJsonValue::toObject、QJsonValue::~QJsonValue，返回处理结果。
// 名称：toObject
// 地址：0x4159172e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValueRef::toObject() const */

QJsonValueRef * __thiscall QJsonValueRef::toObject(QJsonValueRef *this)

{
  QJsonValue aQStack_20 [20];

  toValue();
  QJsonValue::toObject();
  QJsonValue::~QJsonValue(aQStack_20);
  return this;
}
