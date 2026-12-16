// 功能：wstringbuf：执行赋值操作。
// 名称：operator=
// 地址：0x41d058d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstringbuf&&) */

wstringbuf * __thiscall std::__cxx11::wstringbuf::operator=(wstringbuf *this,wstringbuf *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  wstringbuf *__s2;
  undefined4 uVar4;
  size_t __n;
  uint uVar5;
  wstringbuf *pwVar6;
  int iVar7;
  wstringbuf *__s1;
  locale alStack_60 [4];
  locale alStack_5c [4];
  wstringbuf *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  iVar7 = *(int *)(param_1 + 0x24);
  local_50 = 0xffffffffffffffff;
  local_48 = 0xffffffffffffffff;
  local_40 = 0xffffffffffffffff;
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffffffffffff;
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = 0;
    if (iVar1 != 0) goto LAB_41d05932;
  }
  else {
    iVar2 = *(int *)(param_1 + 4) - iVar7;
    uVar5 = *(uint *)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 0x10);
    local_48 = CONCAT44(*(int *)(param_1 + 8) - iVar7 >> 0x1f,*(int *)(param_1 + 8) - iVar7 >> 2);
    local_40 = CONCAT44((int)(uVar5 - iVar7) >> 0x1f,(int)(uVar5 - iVar7) >> 2);
    local_50 = CONCAT44(iVar2 >> 0x1f,iVar2 >> 2);
    if (iVar1 != 0) {
LAB_41d05932:
      uVar3 = *(uint *)(param_1 + 0x14);
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
      local_30 = CONCAT44((int)(uVar3 - iVar1) >> 0x1f,(int)(uVar3 - iVar1) >> 2);
      local_28 = CONCAT44(*(int *)(param_1 + 0x18) - iVar7 >> 0x1f,
                          *(int *)(param_1 + 0x18) - iVar7 >> 2);
      local_38 = CONCAT44(iVar1 - iVar7 >> 0x1f,iVar1 - iVar7 >> 2);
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
  pwVar6 = *(wstringbuf **)(param_1 + 0x24);
  __s2 = param_1 + 0x2c;
  __s1 = *(wstringbuf **)(this + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  if (pwVar6 == __s2) {
    __n = *(size_t *)(param_1 + 0x28);
    iVar7 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x2c);
        iVar7 = *(int *)(param_1 + 0x28);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar7 = *(int *)(param_1 + 0x28);
        __s1 = *(wstringbuf **)(this + 0x24);
        __s2 = *(wstringbuf **)(param_1 + 0x24);
      }
    }
    *(int *)(this + 0x28) = iVar7;
    *(undefined4 *)(__s1 + iVar7 * 4) = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    *(wstringbuf **)(this + 0x24) = pwVar6;
    if (__s1 == this + 0x2c) {
      *(undefined4 *)(this + 0x28) = uVar4;
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      *(undefined4 *)(this + 0x28) = uVar4;
      uVar4 = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      if (__s1 != (wstringbuf *)0x0) {
        *(wstringbuf **)(param_1 + 0x24) = __s1;
        *(undefined4 *)(param_1 + 0x2c) = uVar4;
        __s2 = __s1;
        goto LAB_41d059d8;
      }
    }
    *(wstringbuf **)(param_1 + 0x24) = __s2;
  }
LAB_41d059d8:
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)__s2 = 0;
  _M_sync(param_1,(wchar_t *)__s2,0,0);
  iVar7 = *(int *)(local_58 + 0x24);
  if (local_50._4_4_ != -1 || (int)local_50 != -1) {
    *(int *)(local_58 + 4) = iVar7 + (int)local_50 * 4;
    *(int *)(local_58 + 8) = iVar7 + (int)local_48 * 4;
    *(int *)(local_58 + 0xc) = iVar7 + (int)local_40 * 4;
  }
  if (local_38._4_4_ != -1 || (int)local_38 != -1) {
    _M_pbump((wchar_t *)local_58,(wchar_t *)(iVar7 + (int)local_38 * 4),
             CONCAT44(iVar7,iVar7 + (int)local_28 * 4));
  }
  return this;
}
