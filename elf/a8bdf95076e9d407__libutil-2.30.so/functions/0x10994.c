// 功能：通过过程链接表转发对 utmpname 的调用。
// 名称：utmpname
// 地址：0x10994
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

void utmpname(void)

{
  utmpname();
  return;
}
