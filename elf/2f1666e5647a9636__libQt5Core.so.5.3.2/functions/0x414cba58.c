// 功能：通过过程链接表转发对 QIODevice::close 的调用。
// 名称：close
// 地址：0x414cba58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QIODevice::close(void)

{
  close();
  return;
}
