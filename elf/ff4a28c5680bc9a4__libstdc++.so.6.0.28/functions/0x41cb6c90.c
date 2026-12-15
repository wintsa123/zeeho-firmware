// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_41cb5e8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_in
// 地址：0x41cb6c90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char32_t, char8_t, __mbstate_t>::do_in(__mbstate_t&, char8_t const*, char8_t const*,
   char8_t const*&, char32_t*, char32_t*, char32_t*&) const */

undefined4 __thiscall
std::codecvt<char32_t,char8_t,__mbstate_t>::do_in
          (codecvt<char32_t,char8_t,__mbstate_t> *this,__mbstate_t *param_1,uchar *param_2,
          uchar *param_3,uchar **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  wchar32 wVar1;
  wchar32 *pwVar2;
  uchar *local_28;
  uchar *puStack_24;

  pwVar2 = param_5;
  local_28 = param_2;
  puStack_24 = param_3;
  if (param_2 != param_3) {
    do {
      if ((param_6 == pwVar2) || (wVar1 = FUN_41cb5e8c(&local_28,0x10ffff), wVar1 == L'\xfffffffe'))
      {
        *param_4 = local_28;
        *param_7 = pwVar2;
        return 1;
      }
      if (0x10ffff < (uint)wVar1) {
        *param_4 = local_28;
        *param_7 = pwVar2;
        return 2;
      }
      param_5 = pwVar2 + 1;
      *pwVar2 = wVar1;
      param_3 = puStack_24;
      pwVar2 = param_5;
    } while (local_28 != puStack_24);
  }
  *param_4 = param_3;
  *param_7 = param_5;
  return 0;
}
