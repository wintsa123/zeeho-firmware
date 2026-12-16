// 功能：StreamPrinter::PrintValue<unsigned int,void,ostream&>：调用 std::ostream::operator<< 输出 unsigned int 值。
// 名称：PrintValue<unsigned_int,void,std::ostream&>
// 地址：0x9f330
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   testing::internal::internal_stream_operator_without_lexical_name_lookup::StreamPrinter::PrintValue<unsigned
   int, void, std::ostream&>(unsigned int const&, std::ostream*) */

void testing::internal::internal_stream_operator_without_lexical_name_lookup::StreamPrinter::
     PrintValue<unsigned_int,void,std::ostream&>(uint *param_1,ostream *param_2)

{
  std::ostream::operator<<(param_2,*param_1);
  return;
}
