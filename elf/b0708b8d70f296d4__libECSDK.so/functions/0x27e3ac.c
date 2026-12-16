// 功能：istringstream：执行赋值操作。
// 名称：operator=
// 地址：0x27e3ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::istringstream&&) */

istringstream * __thiscall
std::__cxx11::istringstream::operator=(istringstream *this,istringstream *param_1)

{
  ios_base iVar1;
  uint uVar2;
  istringstream *__src;
  int iVar3;
  size_t __n;
  undefined4 uVar4;
  uint uVar5;
  istringstream *piVar6;
  istringstream *__dest;
  ios_base *this_00;
  undefined4 uVar7;
  ios_base *this_01;
  int iVar8;
  locale alStack_68 [4];
  locale alStack_64 [4];
  streambuf *local_60;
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

  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  ios_base::_M_swap(this_01,this_00);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar4 = *(undefined4 *)(this_01 + 0x70);
  local_60 = (streambuf *)(this + 8);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar4;
  iVar1 = this_01[0x74];
  this_01[0x74] = this_00[0x74];
  this_00[0x74] = iVar1;
  iVar1 = this_01[0x75];
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  uVar4 = *(undefined4 *)(param_1 + 4);
  this_01[0x75] = this_00[0x75];
  this_00[0x75] = iVar1;
  uVar7 = *(undefined4 *)(this + 4);
  local_48 = -1;
  iStack_44 = -1;
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar7;
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  iVar3 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar8 = *(int *)(param_1 + 0x18);
    uVar5 = 0;
    if (iVar8 != 0) goto LAB_0027e488;
  }
  else {
    local_58 = *(int *)(param_1 + 0xc) - iVar3;
    uVar5 = *(uint *)(param_1 + 0x14);
    iStack_54 = local_58 >> 0x1f;
    iVar8 = *(int *)(param_1 + 0x18);
    local_50 = *(int *)(param_1 + 0x10) - iVar3;
    local_48 = uVar5 - iVar3;
    iStack_4c = local_50 >> 0x1f;
    iStack_44 = local_48 >> 0x1f;
    if (iVar8 != 0) {
LAB_0027e488:
      uVar2 = *(uint *)(param_1 + 0x1c);
      local_40 = iVar8 - iVar3;
      iStack_3c = local_40 >> 0x1f;
      local_30 = *(int *)(param_1 + 0x20) - iVar3;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
      local_38 = uVar2 - iVar8;
      iStack_2c = local_30 >> 0x1f;
      iStack_34 = local_38 >> 0x1f;
    }
    if (uVar5 != 0) {
      *(uint *)(param_1 + 0x30) = uVar5 - iVar3;
    }
  }
  streambuf::operator=(local_60,(streambuf *)(param_1 + 8));
  locale::locale(alStack_64,(locale *)(param_1 + 0x24));
  locale::locale(alStack_68,(locale *)(this + 0x24));
  locale::operator=((locale *)(this + 0x24),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  piVar6 = param_1 + 0x34;
  __dest = *(istringstream **)(this + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  __src = *(istringstream **)(param_1 + 0x2c);
  if (__src == piVar6) {
    __n = *(size_t *)(param_1 + 0x30);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x34];
        iVar3 = *(int *)(param_1 + 0x30);
        __dest = *(istringstream **)(this + 0x2c);
      }
      else {
        memcpy(__dest,__src,__n);
        iVar3 = *(int *)(param_1 + 0x30);
        __dest = *(istringstream **)(this + 0x2c);
      }
    }
    *(int *)(this + 0x30) = iVar3;
    __dest[iVar3] = (istringstream)0x0;
    piVar6 = *(istringstream **)(param_1 + 0x2c);
  }
  else {
    *(istringstream **)(this + 0x2c) = __src;
    if (__dest == this + 0x34) {
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
      uVar4 = *(undefined4 *)(this + 0x34);
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
      if (__dest != (istringstream *)0x0) {
        *(istringstream **)(param_1 + 0x2c) = __dest;
        *(undefined4 *)(param_1 + 0x34) = uVar4;
        piVar6 = __dest;
        goto LAB_0027e51a;
      }
    }
    *(istringstream **)(param_1 + 0x2c) = piVar6;
  }
LAB_0027e51a:
  *(undefined4 *)(param_1 + 0x30) = 0;
  *piVar6 = (istringstream)0x0;
  stringbuf::_M_sync((stringbuf *)(param_1 + 8),*(char **)(param_1 + 0x2c),0,0);
  iVar3 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = local_58 + iVar3;
    *(int *)(local_60 + 8) = local_50 + iVar3;
    *(int *)(local_60 + 0xc) = local_48 + iVar3;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)local_60,(char *)(iVar3 + local_40),CONCAT44(iVar3,local_30 + iVar3)
                       );
  }
  return this;
}
