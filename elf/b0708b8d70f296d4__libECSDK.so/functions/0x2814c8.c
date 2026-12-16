// 功能：wstringbuf：执行赋值操作。
// 名称：operator=
// 地址：0x2814c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstringbuf&&) */

wstringbuf * __thiscall std::__cxx11::wstringbuf::operator=(wstringbuf *this,wstringbuf *param_1)

{
  uint uVar1;
  wstringbuf *__s2;
  wstringbuf *pwVar2;
  undefined4 uVar3;
  size_t __n;
  undefined4 uVar4;
  uint uVar5;
  wstringbuf *__s1;
  int iVar6;
  int iVar7;
  locale alStack_60 [4];
  locale alStack_5c [4];
  wstringbuf *local_58;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  iVar7 = *(int *)(param_1 + 0x24);
  local_50 = -1;
  iStack_4c = -1;
  local_48 = -1;
  iStack_44 = -1;
  local_40 = -1;
  iStack_3c = -1;
  iVar6 = *(int *)(param_1 + 0x10);
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  local_28 = -1;
  iStack_24 = -1;
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = 0;
    if (iVar6 != 0) goto LAB_00281542;
  }
  else {
    iStack_4c = *(int *)(param_1 + 4) - iVar7;
    uVar5 = *(uint *)(param_1 + 0xc);
    local_50 = iStack_4c >> 2;
    iStack_4c = iStack_4c >> 0x1f;
    local_48 = *(int *)(param_1 + 8) - iVar7 >> 2;
    local_40 = (int)(uVar5 - iVar7) >> 2;
    iStack_44 = *(int *)(param_1 + 8) - iVar7 >> 0x1f;
    iStack_3c = (int)(uVar5 - iVar7) >> 0x1f;
    if (iVar6 != 0) {
LAB_00281542:
      uVar1 = *(uint *)(param_1 + 0x14);
      local_38 = iVar6 - iVar7 >> 2;
      local_30 = (int)(uVar1 - iVar6) >> 2;
      local_28 = *(int *)(param_1 + 0x18) - iVar7 >> 2;
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      iStack_34 = iVar6 - iVar7 >> 0x1f;
      iStack_2c = (int)(uVar1 - iVar6) >> 0x1f;
      iStack_24 = *(int *)(param_1 + 0x18) - iVar7 >> 0x1f;
    }
    if (uVar5 != 0) {
      *(int *)(param_1 + 0x28) = (int)(uVar5 - iVar7) >> 2;
    }
  }
  local_58 = this;
  wstreambuf::operator=((wstreambuf *)this,(wstreambuf *)param_1);
  locale::locale(alStack_60,(locale *)(param_1 + 0x1c));
  locale::locale(alStack_5c,(locale *)(this + 0x1c));
  (**(code **)(*(int *)this + 8))(this,alStack_60);
  locale::operator=((locale *)(this + 0x1c),alStack_60);
  locale::~locale(alStack_5c);
  locale::~locale(alStack_60);
  pwVar2 = *(wstringbuf **)(param_1 + 0x24);
  __s2 = param_1 + 0x2c;
  __s1 = *(wstringbuf **)(this + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  if (pwVar2 == __s2) {
    __n = *(size_t *)(param_1 + 0x28);
    iVar6 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x2c);
        iVar6 = *(int *)(param_1 + 0x28);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar6 = *(int *)(param_1 + 0x28);
        __s1 = *(wstringbuf **)(this + 0x24);
        __s2 = *(wstringbuf **)(param_1 + 0x24);
      }
    }
    *(int *)(this + 0x28) = iVar6;
    *(undefined4 *)(__s1 + iVar6 * 4) = 0;
  }
  else {
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *(wstringbuf **)(this + 0x24) = pwVar2;
    if (__s1 == this + 0x2c) {
      *(undefined4 *)(this + 0x2c) = uVar4;
    }
    else {
      uVar3 = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x2c) = uVar4;
      if (__s1 != (wstringbuf *)0x0) {
        *(wstringbuf **)(param_1 + 0x24) = __s1;
        *(undefined4 *)(param_1 + 0x2c) = uVar3;
        __s2 = __s1;
        goto LAB_002815f0;
      }
    }
    *(wstringbuf **)(param_1 + 0x24) = __s2;
  }
LAB_002815f0:
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)__s2 = 0;
  _M_sync(param_1,(wchar_t *)__s2,0,0);
  iVar6 = *(int *)(local_58 + 0x24);
  if (iStack_4c != -1 || local_50 != -1) {
    *(int *)(local_58 + 4) = iVar6 + local_50 * 4;
    *(int *)(local_58 + 8) = iVar6 + local_48 * 4;
    *(int *)(local_58 + 0xc) = iVar6 + local_40 * 4;
  }
  if (iStack_34 != -1 || local_38 != -1) {
    _M_pbump((wchar_t *)local_58,(wchar_t *)(iVar6 + local_38 * 4),
             CONCAT44(iVar6,iVar6 + local_28 * 4));
  }
  return this;
}
