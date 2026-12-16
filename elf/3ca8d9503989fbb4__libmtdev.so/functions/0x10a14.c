// 功能：通过过程链接表转发对 mtdev_close 的调用。
// 名称：mtdev_close
// 地址：0x10a14
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_close(void)

{
  mtdev_close();
  return;
}
