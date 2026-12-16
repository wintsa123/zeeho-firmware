// 功能：实现 direct_messages_unimplemented：处理相关业务逻辑；调用 direct_log_printf、direct_trace_print_stack，使用字符串 "(!!!) *** UNIMPLEMENTED [%s] *** [%s:%d] "。
// 名称：direct_messages_unimplemented
// 地址：0x19cb0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_messages_unimplemented(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  direct_log_printf(0," (!!!)  *** UNIMPLEMENTED [%s] *** [%s:%d]\n",param_1,param_2,param_3);
  direct_trace_print_stack(0);
  return;
}
