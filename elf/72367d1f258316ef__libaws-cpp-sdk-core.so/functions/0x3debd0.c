// 功能：对 unsigned_int,unsigned_char 数组区间按值填充（__fill_n_a 的 std::fill 家族实现），逐元素写入给定字节/值。
// 名称：__fill_n_a<unsigned_int,unsigned_char>
// 地址：0x3debd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_byte<unsigned char>::__value, unsigned char*>::__type
   std::__fill_n_a<unsigned int, unsigned char>(unsigned char*, unsigned int, unsigned char const&)
    */

uchar * std::__fill_n_a<unsigned_int,unsigned_char>(uchar *param_1,uint param_2,uchar *param_3)

{
  __fill_a<unsigned_char>(param_1,param_1 + param_2,param_3);
  return param_1 + param_2;
}
