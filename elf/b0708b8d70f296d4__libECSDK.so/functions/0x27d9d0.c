// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x27d9d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::stringbuf&&) */

stringbuf * __thiscall std::__cxx11::stringbuf::stringbuf(stringbuf *this,stringbuf *param_1)

{
  undefined4 uVar1;
  stringbuf *psVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_40;
  int local_38;
  int iStack_34;
  int local_28;

  iVar5 = *(int *)(param_1 + 0x24);
  local_50 = -1;
  iStack_4c = -1;
  local_48 = -1;
  local_40 = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_28 = -1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar7 = *(int *)(param_1 + 0x10);
    uVar3 = 0;
    if (iVar7 == 0) goto LAB_0027da74;
LAB_0027da44:
    local_38 = iVar7 - iVar5;
    iStack_34 = local_38 >> 0x1f;
    if (uVar3 < *(uint *)(param_1 + 0x14)) {
      uVar3 = *(uint *)(param_1 + 0x14);
    }
    local_28 = *(int *)(param_1 + 0x18) - iVar5;
  }
  else {
    local_50 = *(int *)(param_1 + 4) - iVar5;
    uVar3 = *(uint *)(param_1 + 0xc);
    iStack_4c = local_50 >> 0x1f;
    iVar7 = *(int *)(param_1 + 0x10);
    local_48 = *(int *)(param_1 + 8) - iVar5;
    local_40 = uVar3 - iVar5;
    if (iVar7 != 0) goto LAB_0027da44;
  }
  if (uVar3 != 0) {
    *(uint *)(param_1 + 0x28) = uVar3 - iVar5;
  }
LAB_0027da74:
  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  psVar2 = param_1 + 0x2c;
  *(undefined ***)this = &PTR__stringbuf_00328388;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(stringbuf **)(this + 0x24) = this + 0x2c;
  if (*(stringbuf **)(param_1 + 0x24) == psVar2) {
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar4 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)psVar2;
    *(undefined4 *)(this + 0x30) = uVar6;
    *(undefined4 *)(this + 0x34) = uVar1;
    *(undefined4 *)(this + 0x38) = uVar4;
  }
  else {
    *(stringbuf **)(this + 0x24) = *(stringbuf **)(param_1 + 0x24);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  }
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(stringbuf **)(param_1 + 0x24) = psVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  param_1[0x2c] = (stringbuf)0x0;
  iVar5 = *(int *)(this + 0x24);
  if (iStack_4c != -1 || local_50 != -1) {
    *(int *)(this + 4) = local_50 + iVar5;
    *(int *)(this + 8) = local_48 + iVar5;
    *(int *)(this + 0xc) = local_40 + iVar5;
  }
  if (iStack_34 != -1 || local_38 != -1) {
    _M_pbump((char *)this,(char *)(iVar5 + local_38),CONCAT44(local_28,iVar5 + local_28));
  }
  _M_sync(param_1,*(char **)(param_1 + 0x24),0,0);
  return this;
}
