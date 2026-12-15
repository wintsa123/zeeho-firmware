// 功能：实现 seekpos：处理相关业务逻辑；调用 std::wstreambuf::seekpos，读写参数对象字段，返回处理结果。
// 名称：seekpos
// 地址：0x28a688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

void std::wstreambuf::seekpos(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}
