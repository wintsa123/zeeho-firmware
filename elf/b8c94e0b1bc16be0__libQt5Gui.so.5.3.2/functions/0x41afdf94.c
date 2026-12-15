// 功能：实现 backgroundColor：处理相关业务逻辑；调用 QMovie::backgroundColor、QImageReader::backgroundColor，返回处理结果。
// 名称：backgroundColor
// 地址：0x41afdf94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::backgroundColor() const */

QMovie * __thiscall QMovie::backgroundColor(QMovie *this)

{
  QImageReader::backgroundColor();
  return this;
}
