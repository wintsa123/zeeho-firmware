// 功能：实现 transpose：处理相关业务逻辑；调用 QSizePolicy::transpose，返回处理结果。
// 名称：transpose
// 地址：0x418f053e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSizePolicy::transpose() */

void __thiscall QSizePolicy::transpose(QSizePolicy *this)

{
  *(ushort *)this = *(ushort *)this << 8 | *(ushort *)this >> 8;
  this[2] = (QSizePolicy)((byte)this[2] >> 4 | (char)this[2] << 4);
  return;
}
