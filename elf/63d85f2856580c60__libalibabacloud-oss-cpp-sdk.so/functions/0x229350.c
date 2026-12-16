// 功能：返回表达式 (id *)param_1 的值。
// 名称：__const_get<std::thread::id_const,std::thread>
// 地址：0x229350
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::thread::id const& std::__pair_get<0u>::__const_get<std::thread::id const,
   std::thread>(std::pair<std::thread::id const, std::thread> const&) */

id * std::__pair_get<0u>::__const_get<std::thread::id_const,std::thread>(pair *param_1)

{
  return (id *)param_1;
}
