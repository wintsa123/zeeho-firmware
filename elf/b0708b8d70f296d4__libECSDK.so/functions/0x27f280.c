// 功能：ostringstream：执行赋值操作。
// 名称：operator=
// 地址：0x27f280
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::ostringstream&&) */

ostringstream * __thiscall
std::__cxx11::ostringstream::operator=(ostringstream *this,ostringstream *param_1)

{
  ios_base iVar1;
  uint uVar2;
  ostringstream *__src;
  int iVar3;
  size_t __n;
  uint uVar4;
  ostringstream *poVar5;
  ostringstream *__dest;
  ios_base *this_00;
  ios_base *this_01;
  undefined4 uVar6;
  int iVar7;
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

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar6 = *(undefined4 *)(this_01 + 0x70);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar6;
  iVar1 = this_01[0x74];
  local_48 = -1;
  iStack_44 = -1;
  local_60 = (streambuf *)(this + 4);
  this_01[0x74] = this_00[0x74];
  this_00[0x74] = iVar1;
  iVar1 = this_01[0x75];
  this_01[0x75] = this_00[0x75];
  this_00[0x75] = iVar1;
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  iVar3 = *(int *)(param_1 + 0x28);
  local_30 = -1;
  iStack_2c = -1;
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = *(int *)(param_1 + 0x14);
    uVar4 = 0;
    if (iVar7 != 0) goto LAB_0027f352;
  }
  else {
    local_58 = *(int *)(param_1 + 8) - iVar3;
    uVar4 = *(uint *)(param_1 + 0x10);
    iStack_54 = local_58 >> 0x1f;
    iVar7 = *(int *)(param_1 + 0x14);
    local_50 = *(int *)(param_1 + 0xc) - iVar3;
    local_48 = uVar4 - iVar3;
    iStack_4c = local_50 >> 0x1f;
    iStack_44 = local_48 >> 0x1f;
    if (iVar7 != 0) {
LAB_0027f352:
      uVar2 = *(uint *)(param_1 + 0x18);
      local_40 = iVar7 - iVar3;
      iStack_3c = local_40 >> 0x1f;
      local_38 = uVar2 - iVar7;
      local_30 = *(int *)(param_1 + 0x1c) - iVar3;
      if (uVar4 < uVar2) {
        uVar4 = uVar2;
      }
      iStack_34 = local_38 >> 0x1f;
      iStack_2c = local_30 >> 0x1f;
    }
    if (uVar4 != 0) {
      *(uint *)(param_1 + 0x2c) = uVar4 - iVar3;
    }
  }
  streambuf::operator=(local_60,(streambuf *)(param_1 + 4));
  locale::locale(alStack_64,(locale *)(param_1 + 0x20));
  locale::locale(alStack_68,(locale *)(this + 0x20));
  locale::operator=((locale *)(this + 0x20),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  poVar5 = param_1 + 0x30;
  __dest = *(ostringstream **)(this + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  __src = *(ostringstream **)(param_1 + 0x28);
  if (__src == poVar5) {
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
    poVar5 = *(ostringstream **)(param_1 + 0x28);
  }
  else {
    *(ostringstream **)(this + 0x28) = __src;
    if (__dest == this + 0x30) {
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      uVar6 = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
      if (__dest != (ostringstream *)0x0) {
        *(ostringstream **)(param_1 + 0x28) = __dest;
        *(undefined4 *)(param_1 + 0x30) = uVar6;
        poVar5 = __dest;
        goto LAB_0027f3e4;
      }
    }
    *(ostringstream **)(param_1 + 0x28) = poVar5;
  }
LAB_0027f3e4:
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *poVar5 = (ostringstream)0x0;
  stringbuf::_M_sync((stringbuf *)(param_1 + 4),*(char **)(param_1 + 0x28),0,0);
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
