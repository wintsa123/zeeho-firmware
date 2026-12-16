// 功能：通过过程链接表转发对 get_string 的调用。
// 名称：get_string
// 地址：0x10f3c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void get_string(void)

{
  get_string();
  return;
}
