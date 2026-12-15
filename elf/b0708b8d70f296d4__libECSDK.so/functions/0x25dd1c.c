// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__facet_shims::__money_get<wchar_t>、std::__throw_logic_error、std::__cxx11::wstring::_M_construct<wchar_t_const*>、wmemcpy、operator_delete，使用字符串 "uninitialized __any_string"，并访问全局量 LAB_0025dd80，根据条件分支处理。
// 名称：FUN_0025dd1c
// 地址：0x25dd1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0025dd1c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,int *param_9
            ,undefined4 *param_10)

{
  wchar_t *__s1;
  wchar_t *pwVar1;
  wchar_t wVar2;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  wchar_t *local_54;
  size_t local_50;
  wchar_t local_4c [4];
  int local_3c;
  int local_38;
  code *local_24;

  local_24 = (code *)0x0;
  local_58 = 0;
  local_60 = param_3;
  local_5c = param_4;
  std::__facet_shims::__money_get<wchar_t>
            (&local_68,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,
             param_8,&local_58,0,&local_3c);
  local_60 = local_68;
  local_5c = uStack_64;
  if (local_58 != 0) {
    *param_9 = local_58;
    goto LAB_0025dd80;
  }
  if (local_24 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("uninitialized __any_string");
  }
  local_54 = local_4c;
  std::__cxx11::wstring::_M_construct<wchar_t_const*>(&local_54,local_3c,local_3c + local_38 * 4,0);
  __s1 = (wchar_t *)*param_10;
  if (local_54 == local_4c) {
    pwVar1 = local_4c;
    if (local_50 != 0) {
      if (local_50 == 1) {
        *__s1 = local_4c[0];
      }
      else {
        wmemcpy(__s1,local_4c,local_50);
        __s1 = (wchar_t *)*param_10;
        pwVar1 = local_54;
      }
    }
    param_10[1] = local_50;
    __s1[local_50] = L'\0';
  }
  else {
    *param_10 = local_54;
    param_10[1] = local_50;
    if (__s1 == param_10 + 2) {
      param_10[2] = local_4c[0];
      goto LAB_0025dd80;
    }
    wVar2 = param_10[2];
    param_10[2] = local_4c[0];
    if (__s1 == (wchar_t *)0x0) goto LAB_0025dd80;
    pwVar1 = __s1;
    local_54 = __s1;
    local_4c[0] = wVar2;
  }
  local_50 = 0;
  *pwVar1 = L'\0';
  if (pwVar1 != local_4c) {
    operator_delete(pwVar1);
  }
LAB_0025dd80:
  *param_1 = local_60;
  param_1[1] = local_5c;
  if (local_24 != (code *)0x0) {
    (*local_24)(&local_3c);
  }
  return param_1;
}
