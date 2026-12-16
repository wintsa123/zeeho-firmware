// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_41cb671c、FUN_41cb61b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_in
// 地址：0x41cb6884
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf16_base<char16_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   char16_t*, char16_t*, char16_t*&) const */

undefined4 __thiscall
std::__codecvt_utf16_base<char16_t>::do_in
          (__codecvt_utf16_base<char16_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar16 *param_5,wchar16 *param_6,wchar16 **param_7)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_2c;
  char *local_28;
  char *local_24;

  local_2c = *(undefined4 *)(this + 0xc);
  uVar3 = *(uint *)(this + 8);
  local_28 = param_2;
  local_24 = param_3;
  FUN_41cb671c(&local_28,&local_2c);
  if (0xfffe < uVar3) {
    uVar3 = 0xffff;
  }
  uVar2 = (int)local_24 - (int)local_28;
  while( true ) {
    if (uVar2 >> 1 == 0) {
      if (param_3 == local_28) {
        uVar1 = 0;
      }
      else {
        uVar1 = 2;
      }
      *param_4 = local_28;
      *param_7 = param_5;
      return uVar1;
    }
    if (param_6 == param_5) break;
    uVar2 = FUN_41cb61b8(&local_28,uVar3,local_2c);
    if (uVar3 < uVar2 || uVar2 == 0xfffffffe) {
      *param_4 = local_28;
      *param_7 = param_5;
      return 2;
    }
    *param_5 = (wchar16)uVar2;
    uVar2 = (int)local_24 - (int)local_28;
    param_5 = param_5 + 1;
  }
  *param_4 = local_28;
  *param_7 = param_6;
  return 1;
}
