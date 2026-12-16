// 功能：实现 direct_debug_at_always：输出日志或调试信息；调用 direct_log_domain_vprintf，根据条件分支处理。
// 名称：direct_debug_at_always
// 地址：0x16fe4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_debug_at_always(undefined4 param_1,undefined4 param_2)

{
  if (*(uint *)(direct_config + 4) < 0xe) {
    return;
  }
  direct_log_domain_vprintf(param_1,0,param_2);
  return;
}
