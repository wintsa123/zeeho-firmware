// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_41cb6de0、FUN_41cb5d9c，操作全局量 LAB_41cb6e82，根据条件分支处理，包含循环遍历。
// 名称：do_in
// 地址：0x41cb6e24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<char32_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, char32_t*, char32_t*, char32_t*&) const */

undefined4 __thiscall
std::__codecvt_utf8_utf16_base<char32_t>::do_in
          (__codecvt_utf8_utf16_base<char32_t> *this,__mbstate_t *param_1,char *param_2,
          char *param_3,char **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  wchar32 wVar1;
  undefined4 uVar2;
  char *pcVar3;
  wchar32 wVar4;
  wchar32 *pwVar5;
  char *local_20;
  char *pcStack_1c;

  wVar4 = *(wchar32 *)(this + 8);
  local_20 = param_2;
  pcStack_1c = param_3;
  if (*(int *)(this + 0xc) << 0x1d < 0) {
    FUN_41cb6de0(&local_20);
  }
  pwVar5 = param_5;
  if (pcStack_1c != local_20) {
    do {
      pcVar3 = local_20;
      if (param_6 == pwVar5) {
        uVar2 = 0;
        goto LAB_41cb6e82;
      }
      wVar1 = FUN_41cb5d9c(&local_20,wVar4);
      if (wVar1 == L'\xfffffffe') {
        uVar2 = 1;
        pcVar3 = local_20;
        goto LAB_41cb6e82;
      }
      if ((uint)wVar4 < (uint)wVar1) {
        uVar2 = 2;
        pcVar3 = local_20;
        goto LAB_41cb6e82;
      }
      if ((uint)wVar1 < 0x10000) {
        param_5 = pwVar5 + 1;
        *pwVar5 = wVar1;
      }
      else {
        if ((int)param_6 - (int)pwVar5 == 4) {
          uVar2 = 1;
          goto LAB_41cb6e82;
        }
        param_5 = pwVar5 + 2;
        *pwVar5 = ((uint)wVar1 >> 10) - 0x2840 & 0xffff;
        pwVar5[1] = (wVar1 & 0x3ffU) - 0x2400U & 0xffff;
      }
      pwVar5 = param_5;
    } while (local_20 != pcStack_1c);
  }
  uVar2 = 0;
  pcVar3 = local_20;
  pwVar5 = param_5;
LAB_41cb6e82:
  *param_4 = pcVar3;
  *param_7 = pwVar5;
  return uVar2;
}
