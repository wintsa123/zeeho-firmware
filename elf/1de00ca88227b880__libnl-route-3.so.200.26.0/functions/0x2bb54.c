// 功能：实现 rtnl_ematch_text_set_algo：设置、写入或发送数据；调用 rtnl_ematch_data、strncpy。
// 名称：rtnl_ematch_text_set_algo
// 地址：0x2bb54
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_text_set_algo(undefined4 param_1,char *param_2)

{
  char *__dest;

  __dest = (char *)rtnl_ematch_data();
  strncpy(__dest,param_2,0x10);
  __dest[0xf] = '\0';
  return;
}
