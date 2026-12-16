// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb6678，读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x41cb66ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<wchar_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*, wchar_t
   const*&, char*, char*, char*&) const */

void __thiscall
std::__codecvt_utf8_base<wchar_t>::do_out
          (__codecvt_utf8_base<wchar_t> *this,__mbstate_t *param_1,wchar_t *param_2,wchar_t *param_3
          ,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  char *local_28;
  char *pcStack_24;
  wchar_t *local_20;
  wchar_t *pwStack_1c;

  local_28 = param_5;
  pcStack_24 = param_6;
  local_20 = param_2;
  pwStack_1c = param_3;
  FUN_41cb6678(&local_20,&local_28,*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10));
  *param_4 = local_20;
  *param_7 = local_28;
  return;
}
