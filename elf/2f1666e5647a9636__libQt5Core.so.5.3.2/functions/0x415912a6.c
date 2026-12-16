// 功能：实现 toObject：处理相关业务逻辑；调用 QJsonValue::toObject、QJsonObject::QJsonObject、QJsonObject::~QJsonObject，返回处理结果。
// 名称：toObject
// 地址：0x415912a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toObject() const */

void QJsonValue::toObject(void)

{
  QJsonObject *in_r0;
  QJsonObject aQStack_18 [8];

  QJsonObject::QJsonObject(aQStack_18);
  toObject(in_r0);
  QJsonObject::~QJsonObject(aQStack_18);
  return;
}
