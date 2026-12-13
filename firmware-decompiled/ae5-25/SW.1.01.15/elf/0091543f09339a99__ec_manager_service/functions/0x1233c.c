// 功能：通过过程链接表转发对 backtrace 的调用。
// 名称：backtrace
// 地址：0x1233c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void backtrace(void)

{
  backtrace();
  return;
}
