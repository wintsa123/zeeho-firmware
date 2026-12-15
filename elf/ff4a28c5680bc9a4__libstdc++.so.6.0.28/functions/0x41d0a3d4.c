// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x41d0a3d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::append(char const*, unsigned int) */

void __thiscall std::__cxx11::string::append(string *this,char *param_1,uint param_2)

{
  if (0x3fffffffU - *(int *)(this + 4) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_1,param_2);
  return;
}
