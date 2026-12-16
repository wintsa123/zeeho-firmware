// 功能：实现 str：处理相关业务逻辑；调用 std::__cxx11::wistringstream::str、__cxx11::wstring::_M_assign、__cxx11::wstring::_M_construct<wchar_t*>、wmemcpy、operator_delete，操作全局量 LAB_00282744，根据条件分支处理，读写参数对象字段。
// 名称：str
// 地址：0x282698
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::str() const */

void std::__cxx11::wistringstream::str(void)

{
  wstring *in_r0;
  wstring *pwVar1;
  int in_r1;
  uint uVar2;
  undefined4 uVar3;
  wstring *pwVar4;
  wstring *local_40;
  size_t local_3c;
  undefined4 local_38 [4];
  wstring *local_28;
  size_t local_24;
  undefined4 local_20 [4];

  pwVar4 = in_r0 + 8;
  *(wstring **)in_r0 = pwVar4;
  uVar2 = *(uint *)(in_r1 + 0x1c);
  *(undefined4 *)(in_r0 + 4) = 0;
  *(undefined4 *)(in_r0 + 8) = 0;
  if (uVar2 == 0) {
    __cxx11::wstring::_M_assign(in_r0,(wstring *)(in_r1 + 0x2c));
    return;
  }
  if (*(uint *)(in_r1 + 0x14) < uVar2) {
    local_40 = (wstring *)local_38;
    __cxx11::wstring::_M_construct<wchar_t*>(&local_40,*(undefined4 *)(in_r1 + 0x18),uVar2,0);
    pwVar1 = *(wstring **)in_r0;
    if (local_40 == (wstring *)local_38) {
      pwVar4 = (wstring *)local_38;
      if (local_3c != 0) {
        if (local_3c == 1) {
          *(undefined4 *)pwVar1 = local_38[0];
        }
        else {
          wmemcpy((wchar_t *)pwVar1,(wchar_t *)local_38,local_3c);
          pwVar1 = *(wstring **)in_r0;
          pwVar4 = local_40;
        }
      }
      *(size_t *)(in_r0 + 4) = local_3c;
      *(undefined4 *)(pwVar1 + local_3c * 4) = 0;
    }
    else {
      *(wstring **)in_r0 = local_40;
      *(size_t *)(in_r0 + 4) = local_3c;
      uVar3 = local_38[0];
      if (pwVar4 == pwVar1) {
LAB_00282744:
        *(undefined4 *)(in_r0 + 8) = uVar3;
        return;
      }
      uVar3 = *(undefined4 *)(in_r0 + 8);
      *(undefined4 *)(in_r0 + 8) = local_38[0];
      if (pwVar1 == (wstring *)0x0) {
        return;
      }
      pwVar4 = pwVar1;
      local_40 = pwVar1;
      local_38[0] = uVar3;
    }
    local_3c = 0;
    *(wchar_t *)pwVar4 = L'\0';
    if (pwVar4 == (wstring *)local_38) {
      return;
    }
  }
  else {
    local_28 = (wstring *)local_20;
    __cxx11::wstring::_M_construct<wchar_t*>
              (&local_28,*(undefined4 *)(in_r1 + 0x18),*(uint *)(in_r1 + 0x14),0);
    pwVar1 = *(wstring **)in_r0;
    if (local_28 == (wstring *)local_20) {
      pwVar4 = (wstring *)local_20;
      if (local_24 != 0) {
        if (local_24 == 1) {
          *(undefined4 *)pwVar1 = local_20[0];
        }
        else {
          wmemcpy((wchar_t *)pwVar1,(wchar_t *)local_20,local_24);
          pwVar1 = *(wstring **)in_r0;
          pwVar4 = local_28;
        }
      }
      *(size_t *)(in_r0 + 4) = local_24;
      *(undefined4 *)(pwVar1 + local_24 * 4) = 0;
    }
    else {
      *(wstring **)in_r0 = local_28;
      *(size_t *)(in_r0 + 4) = local_24;
      uVar3 = local_20[0];
      if (pwVar4 == pwVar1) goto LAB_00282744;
      uVar3 = *(undefined4 *)(in_r0 + 8);
      *(undefined4 *)(in_r0 + 8) = local_20[0];
      if (pwVar1 == (wstring *)0x0) {
        return;
      }
      pwVar4 = pwVar1;
      local_28 = pwVar1;
      local_20[0] = uVar3;
    }
    local_24 = 0;
    *(wchar_t *)pwVar4 = L'\0';
    if (pwVar4 == (wstring *)local_20) {
      return;
    }
  }
  operator_delete(pwVar4);
  return;
}
