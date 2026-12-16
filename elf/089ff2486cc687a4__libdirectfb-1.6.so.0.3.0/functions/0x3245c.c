// 功能：通过过程链接表转发对 direct_file_close 的调用。
// 名称：direct_file_close
// 地址：0x3245c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_file_close(void)

{
  direct_file_close();
  return;
}
