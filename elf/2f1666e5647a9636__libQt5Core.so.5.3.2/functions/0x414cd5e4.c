// 功能：通过过程链接表转发对 QTemporaryFile::fileName 的调用。
// 名称：fileName
// 地址：0x414cd5e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QTemporaryFile::fileName(void)

{
  fileName();
  return;
}
