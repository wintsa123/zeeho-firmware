// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：out
// 地址：0x41d237f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_abstract_base<wchar_t, char, __mbstate_t>::out(__mbstate_t&, wchar_t const*,
   wchar_t const*, wchar_t const*&, char*, char*, char*&) const */

void std::__codecvt_abstract_base<wchar_t,char,__mbstate_t>::out
               (__mbstate_t *param_1,wchar_t *param_2,wchar_t *param_3,wchar_t **param_4,
               char *param_5,char *param_6,char **param_7)

{
                    /* WARNING: Could not recover jumptable at 0x41d23804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1->__count + 8))();
  return;
}
