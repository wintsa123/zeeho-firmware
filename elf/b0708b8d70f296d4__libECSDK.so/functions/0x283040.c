// 功能：wostringstream：执行赋值操作。
// 名称：operator=
// 地址：0x283040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wostringstream&&) */

wostringstream * __thiscall
std::__cxx11::wostringstream::operator=(wostringstream *this,wostringstream *param_1)

{
  ios_base iVar1;
  wostringstream *__s2;
  wostringstream *pwVar2;
  size_t __n;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  wostringstream *__s1;
  ios_base *this_00;
  uint uVar6;
  ios_base *this_01;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  locale alStack_68 [4];
  locale alStack_64 [4];
  wstreambuf *local_60;
  int local_58;
  int iStack_54;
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

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar9 = *(undefined4 *)(this_01 + 0x70);
  uVar8 = *(undefined4 *)(this_01 + 0x74);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  local_60 = (wstreambuf *)(this + 4);
  uVar3 = *(undefined4 *)(this_00 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar9;
  local_48 = -1;
  iStack_44 = -1;
  *(undefined4 *)(this_01 + 0x74) = uVar3;
  iVar1 = this_01[0x78];
  *(undefined4 *)(this_00 + 0x74) = uVar8;
  this_01[0x78] = this_00[0x78];
  this_00[0x78] = iVar1;
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  iVar5 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = *(int *)(param_1 + 0x14);
    uVar6 = 0;
    if (iVar7 != 0) goto LAB_0028310c;
  }
  else {
    iStack_54 = *(int *)(param_1 + 8) - iVar5;
    uVar6 = *(uint *)(param_1 + 0x10);
    local_58 = iStack_54 >> 2;
    iVar7 = *(int *)(param_1 + 0x14);
    local_50 = *(int *)(param_1 + 0xc) - iVar5 >> 2;
    local_48 = (int)(uVar6 - iVar5) >> 2;
    iStack_4c = *(int *)(param_1 + 0xc) - iVar5 >> 0x1f;
    iStack_44 = (int)(uVar6 - iVar5) >> 0x1f;
    iStack_54 = iStack_54 >> 0x1f;
    if (iVar7 != 0) {
LAB_0028310c:
      uVar4 = *(uint *)(param_1 + 0x18);
      local_40 = iVar7 - iVar5 >> 2;
      local_38 = (int)(uVar4 - iVar7) >> 2;
      local_30 = *(int *)(param_1 + 0x1c) - iVar5 >> 2;
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
      iStack_34 = (int)(uVar4 - iVar7) >> 0x1f;
      iStack_3c = iVar7 - iVar5 >> 0x1f;
      iStack_2c = *(int *)(param_1 + 0x1c) - iVar5 >> 0x1f;
    }
    if (uVar6 != 0) {
      *(int *)(param_1 + 0x2c) = (int)(uVar6 - iVar5) >> 2;
    }
  }
  wstreambuf::operator=(local_60,(wstreambuf *)(param_1 + 4));
  locale::locale(alStack_64,(locale *)(param_1 + 0x20));
  locale::locale(alStack_68,(locale *)(this + 0x20));
  locale::operator=((locale *)(this + 0x20),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  pwVar2 = *(wostringstream **)(param_1 + 0x28);
  __s2 = param_1 + 0x30;
  __s1 = *(wostringstream **)(this + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (pwVar2 == __s2) {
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
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    *(wostringstream **)(this + 0x28) = pwVar2;
    if (__s1 == this + 0x30) {
      *(undefined4 *)(this + 0x30) = uVar3;
    }
    else {
      uVar8 = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(this + 0x30) = uVar3;
      if (__s1 != (wostringstream *)0x0) {
        *(wostringstream **)(param_1 + 0x28) = __s1;
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        __s2 = __s1;
        goto LAB_002831ba;
      }
    }
    *(wostringstream **)(param_1 + 0x28) = __s2;
  }
LAB_002831ba:
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)__s2 = 0;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 4),(wchar_t *)__s2,0,0);
  iVar5 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = iVar5 + local_58 * 4;
    *(int *)(local_60 + 8) = iVar5 + local_50 * 4;
    *(int *)(local_60 + 0xc) = iVar5 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_60,(wchar_t *)(iVar5 + local_40 * 4),
               CONCAT44(iVar5,iVar5 + local_30 * 4));
  }
  return this;
}
