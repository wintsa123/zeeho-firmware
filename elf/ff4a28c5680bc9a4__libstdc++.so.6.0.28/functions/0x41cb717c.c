// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_41cb70a8，读写参数对象字段，返回处理结果。
// 名称：do_in
// 地址：0x41cb717c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<char16_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, char16_t*, char16_t*, char16_t*&) const */

void __thiscall
std::__codecvt_utf8_utf16_base<char16_t>::do_in
          (__codecvt_utf8_utf16_base<char16_t> *this,__mbstate_t *param_1,char *param_2,
          char *param_3,char **param_4,wchar16 *param_5,wchar16 *param_6,wchar16 **param_7)

{
  char *local_28;
  char *local_24;
  wchar16 *local_20;
  wchar16 *local_1c;

  local_20 = param_5;
  local_1c = param_6;
  local_28 = param_2;
  local_24 = param_3;
  FUN_41cb70a8(&local_28,&local_20,*(undefined4 *)(this + 8),*(uint *)(this + 0xc) & 6 | 1,0);
  *param_4 = local_28;
  *param_7 = local_20;
  return;
}
