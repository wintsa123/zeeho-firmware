// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x23c040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::append(char const*, unsigned int) */

void __thiscall std::__cxx11::string::append(string *this,char *param_1,uint param_2)

{
  if (0x7fffffffU - *(int *)(this + 4) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_1,param_2);
  return;
}
