// 功能：stringstream：执行赋值操作。
// 名称：operator=
// 地址：0x2802c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::stringstream&&) */

stringstream * __thiscall
std::__cxx11::stringstream::operator=(stringstream *this,stringstream *param_1)

{
  ios_base iVar1;
  uint uVar2;
  stringstream *__src;
  int iVar3;
  size_t __n;
  undefined4 uVar4;
  uint uVar5;
  stringstream *psVar6;
  stringstream *__dest;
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
  local_60 = (streambuf *)(this + 0xc);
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
  iVar3 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar8 = *(int *)(param_1 + 0x1c);
    uVar5 = 0;
    if (iVar8 != 0) goto LAB_002803a4;
  }
  else {
    local_58 = *(int *)(param_1 + 0x10) - iVar3;
    uVar5 = *(uint *)(param_1 + 0x18);
    iStack_54 = local_58 >> 0x1f;
    iVar8 = *(int *)(param_1 + 0x1c);
    local_50 = *(int *)(param_1 + 0x14) - iVar3;
    local_48 = uVar5 - iVar3;
    iStack_4c = local_50 >> 0x1f;
    iStack_44 = local_48 >> 0x1f;
    if (iVar8 != 0) {
LAB_002803a4:
      uVar2 = *(uint *)(param_1 + 0x20);
      local_40 = iVar8 - iVar3;
      iStack_3c = local_40 >> 0x1f;
      local_30 = *(int *)(param_1 + 0x24) - iVar3;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
      local_38 = uVar2 - iVar8;
      iStack_2c = local_30 >> 0x1f;
      iStack_34 = local_38 >> 0x1f;
    }
    if (uVar5 != 0) {
      *(uint *)(param_1 + 0x34) = uVar5 - iVar3;
    }
  }
  streambuf::operator=(local_60,(streambuf *)(param_1 + 0xc));
  locale::locale(alStack_64,(locale *)(param_1 + 0x28));
  locale::locale(alStack_68,(locale *)(this + 0x28));
  locale::operator=((locale *)(this + 0x28),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  psVar6 = param_1 + 0x38;
  __dest = *(stringstream **)(this + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  __src = *(stringstream **)(param_1 + 0x30);
  if (__src == psVar6) {
    __n = *(size_t *)(param_1 + 0x34);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x38];
        iVar3 = *(int *)(param_1 + 0x34);
        __dest = *(stringstream **)(this + 0x30);
      }
      else {
        memcpy(__dest,__src,__n);
        iVar3 = *(int *)(param_1 + 0x34);
        __dest = *(stringstream **)(this + 0x30);
      }
    }
    *(int *)(this + 0x34) = iVar3;
    __dest[iVar3] = (stringstream)0x0;
    psVar6 = *(stringstream **)(param_1 + 0x30);
  }
  else {
    *(stringstream **)(this + 0x30) = __src;
    if (__dest == this + 0x38) {
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
      uVar4 = *(undefined4 *)(this + 0x38);
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
      if (__dest != (stringstream *)0x0) {
        *(stringstream **)(param_1 + 0x30) = __dest;
        *(undefined4 *)(param_1 + 0x38) = uVar4;
        psVar6 = __dest;
        goto LAB_00280436;
      }
    }
    *(stringstream **)(param_1 + 0x30) = psVar6;
  }
LAB_00280436:
  *(undefined4 *)(param_1 + 0x34) = 0;
  *psVar6 = (stringstream)0x0;
  stringbuf::_M_sync((stringbuf *)(param_1 + 0xc),*(char **)(param_1 + 0x30),0,0);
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
