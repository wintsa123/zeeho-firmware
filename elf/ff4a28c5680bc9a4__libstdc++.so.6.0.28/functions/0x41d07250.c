// 功能：wostringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41d07250
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wostringstream&&) */

wostringstream * __thiscall
std::__cxx11::wostringstream::operator=(wostringstream *this,wostringstream *param_1)

{
  ios_base iVar1;
  ios_base iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  wostringstream *__s2;
  size_t __n;
  int iVar6;
  uint uVar7;
  wostringstream *pwVar8;
  ios_base *this_00;
  int iVar9;
  wostringstream *__s1;
  ios_base *this_01;
  uint uVar10;
  locale alStack_68 [4];
  locale alStack_64 [4];
  wstreambuf *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar4 = *(undefined4 *)(this_01 + 0x70);
  uVar3 = *(undefined4 *)(this_01 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  local_58 = 0xffffffffffffffff;
  local_50 = 0xffffffffffffffff;
  local_48 = 0xffffffffffffffff;
  iVar1 = this_01[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar4;
  iVar2 = this_00[0x78];
  *(undefined4 *)(this_01 + 0x74) = *(undefined4 *)(this_00 + 0x74);
  iVar6 = *(int *)(param_1 + 8);
  *(undefined4 *)(this_00 + 0x74) = uVar3;
  local_60 = (wstreambuf *)(this + 4);
  this_01[0x78] = iVar2;
  this_00[0x78] = iVar1;
  iVar5 = *(int *)(param_1 + 0x28);
  local_40 = 0xffffffffffffffff;
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  if (iVar6 == 0) {
    iVar9 = *(int *)(param_1 + 0x14);
    uVar7 = 0;
    if (iVar9 != 0) goto LAB_41d07304;
  }
  else {
    iVar6 = iVar6 - iVar5;
    uVar7 = *(uint *)(param_1 + 0x10);
    iVar9 = *(int *)(param_1 + 0x14);
    local_50 = CONCAT44(*(int *)(param_1 + 0xc) - iVar5 >> 0x1f,*(int *)(param_1 + 0xc) - iVar5 >> 2
                       );
    local_48 = CONCAT44((int)(uVar7 - iVar5) >> 0x1f,(int)(uVar7 - iVar5) >> 2);
    local_58 = CONCAT44(iVar6 >> 0x1f,iVar6 >> 2);
    if (iVar9 != 0) {
LAB_41d07304:
      uVar10 = *(uint *)(param_1 + 0x18);
      if (uVar7 < uVar10) {
        uVar7 = uVar10;
      }
      local_38 = CONCAT44((int)(uVar10 - iVar9) >> 0x1f,(int)(uVar10 - iVar9) >> 2);
      local_30 = CONCAT44(*(int *)(param_1 + 0x1c) - iVar5 >> 0x1f,
                          *(int *)(param_1 + 0x1c) - iVar5 >> 2);
      local_40 = CONCAT44(iVar9 - iVar5 >> 0x1f,iVar9 - iVar5 >> 2);
    }
    if (uVar7 != 0) {
      *(int *)(param_1 + 0x2c) = (int)(uVar7 - iVar5) >> 2;
    }
  }
  wstreambuf::operator=(local_60,(wstreambuf *)(param_1 + 4));
  locale::locale(alStack_64,(locale *)(param_1 + 0x20));
  locale::locale(alStack_68,(locale *)(this + 0x20));
  locale::operator=((locale *)(this + 0x20),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  pwVar8 = *(wostringstream **)(param_1 + 0x28);
  __s2 = param_1 + 0x30;
  __s1 = *(wostringstream **)(this + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (pwVar8 == __s2) {
    __n = *(size_t *)(param_1 + 0x2c);
    iVar5 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x30);
        iVar5 = *(int *)(param_1 + 0x2c);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar5 = *(int *)(param_1 + 0x2c);
        __s1 = *(wostringstream **)(this + 0x28);
        __s2 = *(wostringstream **)(param_1 + 0x28);
      }
    }
    *(int *)(this + 0x2c) = iVar5;
    *(undefined4 *)(__s1 + iVar5 * 4) = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    *(wostringstream **)(this + 0x28) = pwVar8;
    if (__s1 == this + 0x30) {
      *(undefined4 *)(this + 0x2c) = uVar3;
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      *(undefined4 *)(this + 0x2c) = uVar3;
      uVar3 = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
      if (__s1 != (wostringstream *)0x0) {
        *(wostringstream **)(param_1 + 0x28) = __s1;
        *(undefined4 *)(param_1 + 0x30) = uVar3;
        __s2 = __s1;
        goto LAB_41d073a0;
      }
    }
    *(wostringstream **)(param_1 + 0x28) = __s2;
  }
LAB_41d073a0:
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)__s2 = 0;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 4),(wchar_t *)__s2,0,0);
  iVar5 = *(int *)(local_60 + 0x24);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(local_60 + 4) = iVar5 + (int)local_58 * 4;
    *(int *)(local_60 + 8) = iVar5 + (int)local_50 * 4;
    *(int *)(local_60 + 0xc) = iVar5 + (int)local_48 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_60,(wchar_t *)(iVar5 + (int)local_40 * 4),
               CONCAT44(iVar5,iVar5 + (int)local_30 * 4));
  }
  return this;
}
