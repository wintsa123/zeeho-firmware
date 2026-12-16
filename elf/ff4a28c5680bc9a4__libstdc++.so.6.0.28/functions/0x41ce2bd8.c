// 功能：实现 _M_convert_from_char：转换、编码或序列化数据；读写参数对象字段，返回处理结果。
// 名称：_M_convert_from_char
// 地址：0x41ce2bd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::_M_convert_from_char(char*) const */

void std::__cxx11::messages<wchar_t>::_M_convert_from_char(char *param_1)

{
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  *(char **)param_1 = param_1 + 8;
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  return;
}
