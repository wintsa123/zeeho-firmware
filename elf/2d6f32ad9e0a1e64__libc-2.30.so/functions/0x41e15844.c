// 功能：实现 ether_ntoa_r：处理相关业务逻辑；调用 sprintf，使用字符串 "%x:%x:%x:%x:%x:%x"，返回处理结果。
// 名称：ether_ntoa_r
// 地址：0x41e15844
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ether_ntoa_r(ether_addr *__addr,char *__buf)

{
  sprintf(__buf,"%x:%x:%x:%x:%x:%x",(uint)__addr->ether_addr_octet[0],
          (uint)__addr->ether_addr_octet[1],(uint)__addr->ether_addr_octet[2],
          (uint)__addr->ether_addr_octet[3],(uint)__addr->ether_addr_octet[4],
          (uint)__addr->ether_addr_octet[5]);
  return __buf;
}
