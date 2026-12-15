// 功能：stringbuf：执行赋值操作。
// 名称：operator=
// 地址：0x27d80c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::stringbuf&&) */

stringbuf * __thiscall std::__cxx11::stringbuf::operator=(stringbuf *this,stringbuf *param_1)

{
  stringbuf *__src;
  undefined4 uVar1;
  uint uVar2;
  size_t __n;
  stringbuf *psVar3;
  uint uVar4;
  stringbuf *__dest;
  int iVar5;
  int iVar6;
  locale alStack_68 [4];
  locale alStack_64 [4];
  stringbuf *local_60;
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

  iVar5 = *(int *)(param_1 + 0x24);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  local_48 = -1;
  iStack_44 = -1;
  iVar6 = *(int *)(param_1 + 0x10);
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  if (*(int *)(param_1 + 4) == 0) {
    uVar4 = 0;
    if (iVar6 != 0) goto LAB_0027d87c;
  }
  else {
    local_58 = *(int *)(param_1 + 4) - iVar5;
    uVar4 = *(uint *)(param_1 + 0xc);
    iStack_54 = local_58 >> 0x1f;
    local_50 = *(int *)(param_1 + 8) - iVar5;
    local_48 = uVar4 - iVar5;
    iStack_4c = local_50 >> 0x1f;
    iStack_44 = local_48 >> 0x1f;
    if (iVar6 != 0) {
LAB_0027d87c:
      uVar2 = *(uint *)(param_1 + 0x14);
      local_40 = iVar6 - iVar5;
      iStack_3c = local_40 >> 0x1f;
      local_30 = *(int *)(param_1 + 0x18) - iVar5;
      if (uVar4 < uVar2) {
        uVar4 = uVar2;
      }
      local_38 = uVar2 - iVar6;
      iStack_2c = local_30 >> 0x1f;
      iStack_34 = local_38 >> 0x1f;
    }
    if (uVar4 != 0) {
      *(uint *)(param_1 + 0x28) = uVar4 - iVar5;
    }
  }
  local_60 = this;
  streambuf::operator=((streambuf *)this,(streambuf *)param_1);
  locale::locale(alStack_68,(locale *)(param_1 + 0x1c));
  locale::locale(alStack_64,(locale *)(this + 0x1c));
  (**(code **)(*(int *)this + 8))(this,alStack_68);
  locale::operator=((locale *)(this + 0x1c),alStack_68);
  locale::~locale(alStack_64);
  locale::~locale(alStack_68);
  psVar3 = param_1 + 0x2c;
  __dest = *(stringbuf **)(this + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  __src = *(stringbuf **)(param_1 + 0x24);
  if (__src == psVar3) {
    __n = *(size_t *)(param_1 + 0x28);
    iVar5 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x2c];
        iVar5 = *(int *)(param_1 + 0x28);
        __dest = *(stringbuf **)(this + 0x24);
      }
      else {
        memcpy(__dest,__src,__n);
        iVar5 = *(int *)(param_1 + 0x28);
        __dest = *(stringbuf **)(this + 0x24);
      }
    }
    *(int *)(this + 0x28) = iVar5;
    __dest[iVar5] = (stringbuf)0x0;
    psVar3 = *(stringbuf **)(param_1 + 0x24);
  }
  else {
    *(stringbuf **)(this + 0x24) = __src;
    if (__dest == this + 0x2c) {
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
      uVar1 = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      if (__dest != (stringbuf *)0x0) {
        *(stringbuf **)(param_1 + 0x24) = __dest;
        *(undefined4 *)(param_1 + 0x2c) = uVar1;
        psVar3 = __dest;
        goto LAB_0027d91a;
      }
    }
    *(stringbuf **)(param_1 + 0x24) = psVar3;
  }
LAB_0027d91a:
  *(undefined4 *)(param_1 + 0x28) = 0;
  *psVar3 = (stringbuf)0x0;
  _M_sync(param_1,*(char **)(param_1 + 0x24),0,0);
  iVar5 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = local_58 + iVar5;
    *(int *)(local_60 + 8) = local_50 + iVar5;
    *(int *)(local_60 + 0xc) = local_48 + iVar5;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    _M_pbump((char *)local_60,(char *)(iVar5 + local_40),CONCAT44(iVar5,local_30 + iVar5));
  }
  return this;
}
