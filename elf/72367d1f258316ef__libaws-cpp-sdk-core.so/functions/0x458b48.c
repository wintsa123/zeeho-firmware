// 功能：将调用转交给 aws_hash_table_clean_up。
// 名称：aws_event_loop_clean_up_base
// 地址：0x458b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_clean_up_base(int param_1)

{
  aws_hash_table_clean_up(param_1 + 0xc);
  return;
}
