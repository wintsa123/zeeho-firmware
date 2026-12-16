// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__facet_shims::__money_get<wchar_t>、std::__throw_logic_error、std::__cxx11::wstring::_M_construct<wchar_t_const*>、wmemcpy、operator_delete，使用字符串 "uninitialized __any_string"，并访问全局量 LAB_41cc100c，根据条件分支处理。
// 名称：FUN_41cc0fa8
// 地址：0x41cc0fa8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41cc0fa8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,int *param_9
            ,undefined4 *param_10)

{
  wchar_t *__s1;
  wchar_t *pwVar1;
  wchar_t wVar2;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  wchar_t *local_4c;
  size_t local_48;
  wchar_t local_44 [4];
  int local_34;
  int local_30;
  code *local_1c;

  local_1c = (code *)0x0;
  local_50 = 0;
  local_58 = param_3;
  local_54 = param_4;
  std::__facet_shims::__money_get<wchar_t>
            (&local_60,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,
             param_8,&local_50,0,&local_34);
  local_58 = local_60;
  local_54 = uStack_5c;
  if (local_50 != 0) {
    *param_9 = local_50;
    goto LAB_41cc100c;
  }
  if (local_1c == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("uninitialized __any_string");
  }
  local_4c = local_44;
  std::__cxx11::wstring::_M_construct<wchar_t_const*>(&local_4c,local_34,local_34 + local_30 * 4,0);
  __s1 = (wchar_t *)*param_10;
  if (local_4c == local_44) {
    pwVar1 = local_44;
    if (local_48 != 0) {
      if (local_48 == 1) {
        *__s1 = local_44[0];
      }
      else {
        wmemcpy(__s1,local_44,local_48);
        __s1 = (wchar_t *)*param_10;
        pwVar1 = local_4c;
      }
    }
    param_10[1] = local_48;
    __s1[local_48] = L'\0';
  }
  else {
    *param_10 = local_4c;
    param_10[1] = local_48;
    if (__s1 == param_10 + 2) {
      param_10[2] = local_44[0];
      goto LAB_41cc100c;
    }
    wVar2 = param_10[2];
    param_10[2] = local_44[0];
    if (__s1 == (wchar_t *)0x0) goto LAB_41cc100c;
    pwVar1 = __s1;
    local_4c = __s1;
    local_44[0] = wVar2;
  }
  local_48 = 0;
  *pwVar1 = L'\0';
  if (pwVar1 != local_44) {
    operator_delete(pwVar1);
  }
LAB_41cc100c:
  *param_1 = local_58;
  param_1[1] = local_54;
  if (local_1c != (code *)0x0) {
    (*local_1c)(&local_34);
  }
  return param_1;
}
