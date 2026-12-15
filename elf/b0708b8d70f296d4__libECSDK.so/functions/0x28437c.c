// 功能：wstringstream：交换对象内容。
// 名称：swap
// 地址：0x28437c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::swap(std::__cxx11::wstringstream&) */

void __thiscall std::__cxx11::wstringstream::swap(wstringstream *this,wstringstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  locale *this_00;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ios_base *this_01;
  int iVar7;
  ios_base *this_02;
  int iVar8;
  locale *this_03;
  int iVar9;
  uint uVar10;
  locale alStack_a4 [4];
  locale alStack_a0 [4];
  locale alStack_9c [4];
  wstringstream *local_98;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  wstringstream *local_60;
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

  this_01 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  this_02 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  ios_base::_M_swap(this_02,this_01);
  wios::_M_cache_locale((wios *)this_02,(locale *)(this_02 + 0x6c));
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  uVar2 = *(undefined4 *)(this_01 + 0x74);
  uVar3 = *(undefined4 *)(this_02 + 0x70);
  uVar4 = *(undefined4 *)(this_02 + 0x74);
  *(undefined4 *)(this_02 + 0x70) = *(undefined4 *)(this_01 + 0x70);
  iVar1 = this_02[0x78];
  *(undefined4 *)(this_01 + 0x70) = uVar3;
  *(undefined4 *)(this_02 + 0x74) = uVar2;
  *(undefined4 *)(this_01 + 0x74) = uVar4;
  local_90 = -1;
  iStack_8c = -1;
  local_88 = -1;
  iStack_84 = -1;
  this_02[0x78] = this_01[0x78];
  local_60 = this + 0xc;
  uVar3 = *(undefined4 *)(this + 4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  this_01[0x78] = iVar1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  local_80 = -1;
  iStack_7c = -1;
  iVar7 = *(int *)(this + 0x10);
  local_78 = -1;
  iStack_74 = -1;
  local_70 = -1;
  iStack_6c = -1;
  iVar6 = *(int *)(this + 0x30);
  local_68 = -1;
  iStack_64 = -1;
  if (iVar7 == 0) {
    iVar8 = *(int *)(this + 0x1c);
    uVar10 = 0;
    if (iVar8 != 0) goto LAB_0028445e;
  }
  else {
    local_90 = iVar7 - iVar6 >> 2;
    uVar10 = *(uint *)(this + 0x18);
    iVar8 = *(int *)(this + 0x1c);
    local_88 = *(int *)(this + 0x14) - iVar6 >> 2;
    local_80 = (int)(uVar10 - iVar6) >> 2;
    iStack_84 = *(int *)(this + 0x14) - iVar6 >> 0x1f;
    iStack_7c = (int)(uVar10 - iVar6) >> 0x1f;
    iStack_8c = iVar7 - iVar6 >> 0x1f;
    if (iVar8 != 0) {
LAB_0028445e:
      uVar5 = *(uint *)(this + 0x20);
      local_78 = iVar8 - iVar6 >> 2;
      local_70 = (int)(uVar5 - iVar8) >> 2;
      local_68 = *(int *)(this + 0x24) - iVar6 >> 2;
      if (uVar10 < uVar5) {
        uVar10 = uVar5;
      }
      iStack_74 = iVar8 - iVar6 >> 0x1f;
      iStack_6c = (int)(uVar5 - iVar8) >> 0x1f;
      iStack_64 = *(int *)(this + 0x24) - iVar6 >> 0x1f;
    }
    if (uVar10 != 0) {
      *(int *)(this + 0x34) = (int)(uVar10 - iVar6) >> 2;
    }
  }
  iVar9 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x30);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  local_48 = -1;
  iStack_44 = -1;
  iVar8 = *(int *)(param_1 + 0x1c);
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  if (iVar9 == 0) {
    uVar10 = 0;
    if (iVar8 == 0) goto LAB_0028455a;
LAB_00284518:
    uVar5 = *(uint *)(param_1 + 0x20);
    local_40 = iVar8 - iVar6 >> 2;
    local_38 = (int)(uVar5 - iVar8) >> 2;
    local_30 = *(int *)(param_1 + 0x24) - iVar6 >> 2;
    if (uVar10 < uVar5) {
      uVar10 = uVar5;
    }
    iStack_3c = iVar8 - iVar6 >> 0x1f;
    iStack_34 = (int)(uVar5 - iVar8) >> 0x1f;
    iStack_2c = *(int *)(param_1 + 0x24) - iVar6 >> 0x1f;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x18);
    local_58 = iVar9 - iVar6 >> 2;
    local_50 = *(int *)(param_1 + 0x14) - iVar6 >> 2;
    local_48 = (int)(uVar10 - iVar6) >> 2;
    iStack_4c = *(int *)(param_1 + 0x14) - iVar6 >> 0x1f;
    iStack_44 = (int)(uVar10 - iVar6) >> 0x1f;
    iStack_54 = iVar9 - iVar6 >> 0x1f;
    if (iVar8 != 0) goto LAB_00284518;
  }
  if (uVar10 != 0) {
    *(int *)(param_1 + 0x34) = (int)(uVar10 - iVar6) >> 2;
  }
LAB_0028455a:
  this_00 = (locale *)(this + 0x28);
  *(int *)(this + 0x10) = iVar9;
  *(int *)(param_1 + 0x10) = iVar7;
  uVar2 = *(undefined4 *)(this + 0x14);
  this_03 = (locale *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  local_98 = param_1 + 0xc;
  locale::locale(alStack_9c,this_00);
  locale::operator=(this_00,this_03);
  locale::operator=(this_03,alStack_9c);
  locale::~locale(alStack_9c);
  locale::locale(alStack_9c,this_03);
  locale::locale(alStack_a0,this_00);
  locale::operator=(this_00,alStack_9c);
  locale::locale(alStack_a4,this_03);
  (**(code **)(*(int *)(param_1 + 0xc) + 8))(param_1 + 0xc,alStack_a0);
  locale::operator=(this_03,alStack_a0);
  locale::~locale(alStack_a4);
  locale::~locale(alStack_a0);
  locale::~locale(alStack_9c);
  uVar2 = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  __cxx11::wstring::swap((wstring *)(this + 0x30),(wstring *)(param_1 + 0x30));
  iVar6 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = iVar6 + local_58 * 4;
    *(int *)(local_60 + 8) = iVar6 + local_50 * 4;
    *(int *)(local_60 + 0xc) = iVar6 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_60,(wchar_t *)(iVar6 + local_40 * 4),
               CONCAT44(iVar6,iVar6 + local_30 * 4));
  }
  iVar6 = *(int *)(local_98 + 0x24);
  if (iStack_8c != -1 || local_90 != -1) {
    *(int *)(local_98 + 4) = iVar6 + local_90 * 4;
    *(int *)(local_98 + 8) = iVar6 + local_88 * 4;
    *(int *)(local_98 + 0xc) = iVar6 + local_80 * 4;
  }
  if (iStack_74 != -1 || local_78 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_98,(wchar_t *)(iVar6 + local_78 * 4),
               CONCAT44(iVar6,iVar6 + local_68 * 4));
  }
  return;
}
