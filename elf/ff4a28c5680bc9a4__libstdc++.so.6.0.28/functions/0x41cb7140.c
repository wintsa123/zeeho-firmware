// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_41cb70a8，读写参数对象字段，返回处理结果。
// 名称：do_in
// 地址：0x41cb7140
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char, __mbstate_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, char16_t*, char16_t*, char16_t*&) const */

void __thiscall
std::codecvt<char16_t,char,__mbstate_t>::do_in
          (codecvt<char16_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3
          ,char **param_4,wchar16 *param_5,wchar16 *param_6,wchar16 **param_7)

{
  char *local_20;
  char *local_1c;
  wchar16 *local_18;
  wchar16 *local_14;

  local_18 = param_5;
  local_14 = param_6;
  local_20 = param_2;
  local_1c = param_3;
  FUN_41cb70a8(&local_20,&local_18,0x10ffff,1,0);
  *param_4 = local_20;
  *param_7 = local_18;
  return;
}
