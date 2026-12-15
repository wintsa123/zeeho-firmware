// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x41d02574
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::stringbuf&&) */

stringbuf * __thiscall std::__cxx11::stringbuf::stringbuf(stringbuf *this,stringbuf *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  stringbuf *psVar4;
  int iVar5;
  stringbuf *psVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 local_58;
  undefined8 local_40;

  iVar5 = *(int *)(param_1 + 0x24);
  local_58 = -1;
  iVar2 = -1;
  iVar1 = -1;
  local_40 = -1;
  iVar11 = -1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar10 = *(int *)(param_1 + 0x10);
    uVar7 = 0;
    if (iVar10 == 0) goto LAB_41d025f6;
LAB_41d025c8:
    if (uVar7 < *(uint *)(param_1 + 0x14)) {
      uVar7 = *(uint *)(param_1 + 0x14);
    }
    iVar11 = *(int *)(param_1 + 0x18) - iVar5;
    local_40 = (longlong)(iVar10 - iVar5);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0xc);
    iVar10 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 8) - iVar5;
    iVar1 = uVar7 - iVar5;
    local_58 = (longlong)(*(int *)(param_1 + 4) - iVar5);
    if (iVar10 != 0) goto LAB_41d025c8;
  }
  if (uVar7 != 0) {
    *(uint *)(param_1 + 0x28) = uVar7 - iVar5;
  }
LAB_41d025f6:
  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  psVar6 = param_1 + 0x2c;
  *(stringbuf **)(this + 0x24) = this + 0x2c;
  *(undefined4 *)(this + 0x20) = uVar3;
  psVar4 = *(stringbuf **)(param_1 + 0x24);
  *(undefined ***)this = &PTR__stringbuf_41d6656c;
  if (psVar4 == psVar6) {
    uVar9 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    uVar8 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)psVar6;
    *(undefined4 *)(this + 0x30) = uVar9;
    *(undefined4 *)(this + 0x34) = uVar3;
    *(undefined4 *)(this + 0x38) = uVar8;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    *(stringbuf **)(this + 0x24) = psVar4;
    *(undefined4 *)(this + 0x2c) = uVar3;
  }
  *(stringbuf **)(param_1 + 0x24) = psVar6;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = 0;
  param_1[0x2c] = (stringbuf)0x0;
  iVar5 = *(int *)(this + 0x24);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 4) = (int)local_58 + iVar5;
    *(int *)(this + 8) = iVar2 + iVar5;
    *(int *)(this + 0xc) = iVar1 + iVar5;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    _M_pbump((char *)this,(char *)(iVar5 + (int)local_40),CONCAT44(iVar5,iVar11 + iVar5));
  }
  _M_sync(param_1,*(char **)(param_1 + 0x24),0,0);
  return this;
}
