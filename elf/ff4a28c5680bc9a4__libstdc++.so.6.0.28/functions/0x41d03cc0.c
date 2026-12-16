// 功能：ostringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41d03cc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::ostringstream&&) */

ostringstream * __thiscall
std::__cxx11::ostringstream::operator=(ostringstream *this,ostringstream *param_1)

{
  ios_base iVar1;
  ostringstream *__src;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  int iVar5;
  uint uVar6;
  ostringstream *poVar7;
  ios_base *this_00;
  uint uVar8;
  ostringstream *__dest;
  ios_base *this_01;
  int iVar9;
  locale alStack_68 [4];
  locale alStack_64 [4];
  streambuf *local_60;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  undefined8 local_40;
  longlong local_38;
  longlong local_30;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(this_01 + 0x70);
  local_60 = (streambuf *)(this + 4);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  iVar1 = this_01[0x74];
  this_01[0x74] = this_00[0x74];
  this_00[0x74] = iVar1;
  local_58 = 0xffffffffffffffff;
  local_50 = -1;
  local_48 = -1;
  iVar1 = this_01[0x75];
  iVar5 = *(int *)(param_1 + 8);
  this_01[0x75] = this_00[0x75];
  this_00[0x75] = iVar1;
  iVar3 = *(int *)(param_1 + 0x28);
  local_40 = -1;
  local_38 = -1;
  local_30 = -1;
  if (iVar5 == 0) {
    iVar9 = *(int *)(param_1 + 0x14);
    uVar6 = 0;
    if (iVar9 != 0) goto LAB_41d03d72;
  }
  else {
    iVar5 = iVar5 - iVar3;
    uVar6 = *(uint *)(param_1 + 0x10);
    iVar9 = *(int *)(param_1 + 0x14);
    local_58 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
    local_50 = (longlong)(*(int *)(param_1 + 0xc) - iVar3);
    local_48 = (longlong)(int)(uVar6 - iVar3);
    if (iVar9 != 0) {
LAB_41d03d72:
      uVar8 = *(uint *)(param_1 + 0x18);
      if (uVar6 < uVar8) {
        uVar6 = uVar8;
      }
      local_38 = (longlong)(int)(uVar8 - iVar9);
      local_30 = (longlong)(*(int *)(param_1 + 0x1c) - iVar3);
      local_40 = (longlong)(iVar9 - iVar3);
    }
    if (uVar6 != 0) {
      *(uint *)(param_1 + 0x2c) = uVar6 - iVar3;
    }
  }
  streambuf::operator=(local_60,(streambuf *)(param_1 + 4));
  locale::locale(alStack_64,(locale *)(param_1 + 0x20));
  locale::locale(alStack_68,(locale *)(this + 0x20));
  locale::operator=((locale *)(this + 0x20),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  __src = *(ostringstream **)(param_1 + 0x28);
  poVar7 = param_1 + 0x30;
  __dest = *(ostringstream **)(this + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (__src == poVar7) {
    __n = *(size_t *)(param_1 + 0x2c);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x30];
        iVar3 = *(int *)(param_1 + 0x2c);
        __dest = *(ostringstream **)(this + 0x28);
      }
      else {
        memcpy(__dest,__src,__n);
        iVar3 = *(int *)(param_1 + 0x2c);
        __dest = *(ostringstream **)(this + 0x28);
      }
    }
    *(int *)(this + 0x2c) = iVar3;
    __dest[iVar3] = (ostringstream)0x0;
    poVar7 = *(ostringstream **)(param_1 + 0x28);
  }
  else {
    if (__dest == this + 0x30) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      *(ostringstream **)(this + 0x28) = __src;
      *(undefined4 *)(this + 0x2c) = uVar2;
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      *(ostringstream **)(this + 0x28) = __src;
      uVar4 = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(this + 0x2c) = uVar2;
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
      if (__dest != (ostringstream *)0x0) {
        *(ostringstream **)(param_1 + 0x28) = __dest;
        *(undefined4 *)(param_1 + 0x30) = uVar4;
        poVar7 = __dest;
        goto LAB_41d03e02;
      }
    }
    *(ostringstream **)(param_1 + 0x28) = poVar7;
  }
LAB_41d03e02:
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *poVar7 = (ostringstream)0x0;
  stringbuf::_M_sync((stringbuf *)(param_1 + 4),*(char **)(param_1 + 0x28),0,0);
  iVar3 = *(int *)(local_60 + 0x24);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(local_60 + 4) = (int)local_58 + iVar3;
    *(int *)(local_60 + 8) = (int)local_50 + iVar3;
    *(int *)(local_60 + 0xc) = (int)local_48 + iVar3;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)local_60,(char *)(iVar3 + (int)local_40),
                        CONCAT44(iVar3,(int)local_30 + iVar3));
  }
  return this;
}
