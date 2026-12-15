// 功能：经 GOT 槽 0xec360 转发到 testing::internal::internal_stream_operator_without_lexical_name_lookup::StreamPrinter::PrintValue，本件的实现位于 0x9f330，实际绑定由动态链接器决定。
// 名称：PrintValue<unsigned_int,void,std::ostream&>
// 地址：0x940b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::internal_stream_operator_without_lexical_name_lookup::StreamPrinter::
     PrintValue<unsigned_int,void,std::ostream&>(uint *param_1,ostream *param_2)

{
  PrintValue<unsigned_int,void,std::ostream&>(param_1,param_2);
  return;
}
