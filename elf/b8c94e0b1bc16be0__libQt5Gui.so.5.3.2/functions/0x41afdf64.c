// 功能：实现 fileName：处理相关业务逻辑；调用 QMovie::fileName、QImageReader::fileName，返回处理结果。
// 名称：fileName
// 地址：0x41afdf64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::fileName() const */

QMovie * __thiscall QMovie::fileName(QMovie *this)

{
  QImageReader::fileName((QImageReader *)this);
  return this;
}
