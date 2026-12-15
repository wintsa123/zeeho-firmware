// 功能：实现 direct_thread_policy_name：处理相关业务逻辑；使用字符串 "FIFO"，根据条件分支处理，返回处理结果。
// 名称：direct_thread_policy_name
// 地址：0x1eac4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * direct_thread_policy_name(int param_1)

{
  if (param_1 == 1) {
    return "FIFO";
  }
  if (param_1 == 2) {
    return "RR";
  }
  if (param_1 == 0) {
    return "OTHER";
  }
  return "<unknown>";
}
