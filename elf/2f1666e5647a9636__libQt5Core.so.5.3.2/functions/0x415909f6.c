// 功能：实现 first：处理相关业务逻辑；调用 QJsonArray::first、at，返回处理结果。
// 名称：first
// 地址：0x415909f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::first() const */

QJsonArray * __thiscall QJsonArray::first(QJsonArray *this)

{
  at((int)this);
  return this;
}
