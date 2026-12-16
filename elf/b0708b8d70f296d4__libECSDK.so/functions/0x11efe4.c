// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、FUN_0011a0e8、__cxx11::string::_M_append，读写参数对象字段，返回处理结果。
// 名称：operator+
// 地址：0x11efe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  undefined4 *in_r2;

  *(string **)param_1 = param_1 + 8;
  FUN_0011a0e8(param_1,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2);
  __cxx11::string::_M_append(param_1,(char *)*in_r2,in_r2[1]);
  return param_1;
}
