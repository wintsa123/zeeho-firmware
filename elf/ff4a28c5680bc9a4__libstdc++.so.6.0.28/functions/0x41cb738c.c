// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_41cb5e8c、FUN_41cb6990，操作全局量 LAB_41cb7400，根据条件分支处理，包含循环遍历。
// 名称：do_in
// 地址：0x41cb738c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char8_t, __mbstate_t>::do_in(__mbstate_t&, char8_t const*, char8_t const*,
   char8_t const*&, char16_t*, char16_t*, char16_t*&) const */

undefined4 __thiscall
std::codecvt<char16_t,char8_t,__mbstate_t>::do_in
          (codecvt<char16_t,char8_t,__mbstate_t> *this,__mbstate_t *param_1,uchar *param_2,
          uchar *param_3,uchar **param_4,wchar16 *param_5,wchar16 *param_6,wchar16 **param_7)

{
  uchar *puVar1;
  uint uVar2;
  int iVar3;
  wchar16 *pwVar4;
  uchar *local_30;
  uchar *puStack_2c;
  wchar16 *local_28;
  wchar16 *local_24;

  local_28 = param_5;
  local_24 = param_6;
  if (param_2 != param_3) {
    local_30 = param_2;
    puStack_2c = param_3;
    do {
      puVar1 = local_30;
      if (local_24 == local_28) {
        *param_4 = local_30;
        *param_7 = local_28;
        return 0;
      }
      uVar2 = FUN_41cb5e8c(&local_30,0x10ffff);
      if (uVar2 == 0xfffffffe) {
        *param_4 = local_30;
        *param_7 = local_28;
        return 1;
      }
      if (0x10ffff < uVar2) {
        *param_4 = local_30;
        *param_7 = local_28;
        return 2;
      }
      if (uVar2 < 0x10000) {
        pwVar4 = local_24;
        if (local_28 == local_24) goto LAB_41cb7400;
        *local_28 = (wchar16)uVar2;
        local_28 = local_28 + 1;
      }
      else {
        iVar3 = FUN_41cb6990(&local_28,uVar2);
        pwVar4 = local_28;
        if (iVar3 == 0) {
LAB_41cb7400:
          *param_4 = puVar1;
          *param_7 = pwVar4;
          return 1;
        }
      }
      param_3 = puStack_2c;
      param_5 = local_28;
    } while (local_30 != puStack_2c);
  }
  *param_4 = param_3;
  *param_7 = param_5;
  return 0;
}
