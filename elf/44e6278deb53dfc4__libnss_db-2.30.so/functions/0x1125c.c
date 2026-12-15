// 功能：通过过程链接表转发对 __open_nocancel 的调用。
// 名称：__open_nocancel
// 地址：0x1125c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void __open_nocancel(void)

{
  __open_nocancel();
  return;
}
