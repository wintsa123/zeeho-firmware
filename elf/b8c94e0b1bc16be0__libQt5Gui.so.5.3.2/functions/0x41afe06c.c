// 功能：实现 scaledSize：检查条件或比较数据并返回判断结果；调用 QMovie::scaledSize、QImageReader::scaledSize，返回处理结果。
// 名称：scaledSize
// 地址：0x41afe06c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::scaledSize() */

QMovie * __thiscall QMovie::scaledSize(QMovie *this)

{
  QImageReader::scaledSize();
  return this;
}
