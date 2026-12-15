// 功能：QByteArray：判断是否为 Null。
// 名称：isNull
// 地址：0x414e31d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::isNull() const */

bool __thiscall QByteArray::isNull(QByteArray *this)

{
  return *(undefined1 **)this == QArrayData::shared_null;
}
