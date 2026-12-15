// 功能：实现 toValue：处理相关业务逻辑；调用 QJsonValueRef::toValue、QJsonObject::valueAt、QJsonArray::at，根据条件分支处理，返回处理结果。
// 名称：toValue
// 地址：0x415912f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValueRef::toValue() const */

void QJsonValueRef::toValue(void)

{
  int in_r0;
  int in_r1;

  if ((int)((uint)*(byte *)(in_r1 + 4) << 0x1f) < 0) {
    QJsonObject::valueAt(in_r0);
  }
  else {
    QJsonArray::at(in_r0);
  }
  return;
}
