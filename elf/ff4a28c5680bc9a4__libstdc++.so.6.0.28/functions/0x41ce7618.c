// 功能：将调用转交给 open。
// 名称：open
// 地址：0x41ce7618
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::open(std::__cxx11::string const&, std::_Ios_Openmode) */

void std::filebuf::open(filebuf *param_1,undefined4 *param_2)

{
  open(param_1,*param_2);
  return;
}
