// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、strlen、__cxx11::string::reserve、__throw_length_error、__cxx11::string::_M_append，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：operator+
// 地址：0x41d0ab54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__cxx11::string const&) */

char * std::operator+(char *param_1,string *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 *in_r2;

  sVar1 = strlen((char *)param_2);
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  iVar2 = in_r2[1];
  *(char **)param_1 = param_1 + 8;
  __cxx11::string::reserve((string *)param_1,iVar2 + sVar1);
  if (0x3fffffffU - *(int *)(param_1 + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::string::_M_append((string *)param_1,(char *)param_2,sVar1);
  __cxx11::string::_M_append((string *)param_1,(char *)*in_r2,in_r2[1]);
  return param_1;
}
