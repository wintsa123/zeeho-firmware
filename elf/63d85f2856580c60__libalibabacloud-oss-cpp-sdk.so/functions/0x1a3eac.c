// 功能：实现 __fill_a<unsigned_char>：处理相关业务逻辑；调用 std::__fill_a<unsigned char>、std::__fill_a<unsigned_char>、memset，根据条件分支处理。
// 名称：__fill_a<unsigned_char>
// 地址：0x1a3eac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_byte<unsigned char>::__value, void>::__type
   std::__fill_a<unsigned char>(unsigned char*, unsigned char*, unsigned char const&) */

void std::__fill_a<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  if ((int)param_2 - (int)param_1 != 0) {
    memset(param_1,(uint)*param_3,(int)param_2 - (int)param_1);
  }
  return;
}
