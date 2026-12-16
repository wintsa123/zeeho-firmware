// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_002695d8、FUN_0026942c，操作全局量 LAB_00269bdc、LAB_00269b8e，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x269b40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<wchar_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::__codecvt_utf8_utf16_base<wchar_t>::do_out
          (__codecvt_utf8_utf16_base<wchar_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  int iVar1;
  undefined4 uVar2;
  wchar_t wVar3;
  wchar_t wVar4;
  int iVar5;
  char *local_28;
  char *pcStack_24;

  wVar4 = *(wchar_t *)(this + 0xc);
  local_28 = param_5;
  pcStack_24 = param_6;
  if ((*(int *)(this + 0x10) << 0x1e < 0) && (iVar5 = FUN_002695d8(&local_28), iVar5 == 0)) {
LAB_00269bdc:
    uVar2 = 1;
  }
  else {
    for (; param_2 != param_3; param_2 = param_2 + iVar5) {
      wVar3 = *param_2;
      iVar5 = 1;
      if ((uint)(wVar3 + L'\xffff2800') < 0x400) {
        iVar5 = 2;
        if (1 < (uint)((int)param_3 - (int)param_2 >> 2)) {
          wVar3 = param_2[1] + L'\xfca02400' + wVar3 * 0x400;
          if ((uint)(param_2[1] + L'\xffff2400') < 0x400) goto LAB_00269b8e;
LAB_00269bc4:
          uVar2 = 2;
          goto LAB_00269bc6;
        }
        break;
      }
      if ((uint)(wVar3 + L'\xffff2400') < 0x400) goto LAB_00269bc4;
LAB_00269b8e:
      if ((uint)wVar4 < (uint)wVar3) goto LAB_00269bc4;
      iVar1 = FUN_0026942c(&local_28);
      if (iVar1 == 0) goto LAB_00269bdc;
    }
    uVar2 = 0;
  }
LAB_00269bc6:
  *param_4 = param_2;
  *param_7 = local_28;
  return uVar2;
}
