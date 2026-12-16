// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：in
// 地址：0x41d237e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_abstract_base<wchar_t, char, __mbstate_t>::in(__mbstate_t&, char const*, char
   const*, char const*&, wchar_t*, wchar_t*, wchar_t*&) const */

void std::__codecvt_abstract_base<wchar_t,char,__mbstate_t>::in
               (__mbstate_t *param_1,char *param_2,char *param_3,char **param_4,wchar_t *param_5,
               wchar_t *param_6,wchar_t **param_7)

{
                    /* WARNING: Could not recover jumptable at 0x41d237f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1->__count + 0x10))();
  return;
}
