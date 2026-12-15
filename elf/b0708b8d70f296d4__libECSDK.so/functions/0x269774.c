// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_00269720，读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x269774
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<char32_t>::do_out(__mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

void __thiscall
std::__codecvt_utf8_base<char32_t>::do_out
          (__codecvt_utf8_base<char32_t> *this,__mbstate_t *param_1,wchar32 *param_2,
          wchar32 *param_3,wchar32 **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar32 *local_20;
  wchar32 *local_1c;
  char *local_18;
  char *pcStack_14;

  local_18 = param_5;
  pcStack_14 = param_6;
  local_20 = param_2;
  local_1c = param_3;
  FUN_00269720(&local_20,&local_18,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  *param_4 = local_20;
  *param_7 = local_18;
  return;
}
