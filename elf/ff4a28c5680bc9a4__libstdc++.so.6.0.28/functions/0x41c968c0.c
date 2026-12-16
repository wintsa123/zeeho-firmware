// 功能：通过过程链接表转发对 std::codecvt::do_out 的调用。
// 名称：do_out
// 地址：0x41c968c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_out
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  do_out(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
