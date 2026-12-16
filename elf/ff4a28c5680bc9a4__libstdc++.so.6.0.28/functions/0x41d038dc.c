// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x41d038dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::ostringstream&&) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,ostringstream *param_1)

{
  int *piVar1;
  int *in_r2;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ios_base *this_00;
  streambuf *this_01;
  ios_base *piVar9;
  int iVar10;
  int iVar11;
  undefined8 local_58;
  undefined8 local_40;

  this_01 = (streambuf *)(this + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar6 = *(int *)(*(int *)(param_1 + 4) + -0xc);
  piVar9 = (ios_base *)((int)in_r2 + *(int *)(*in_r2 + -0xc));
  *(int *)this = *(int *)(param_1 + 4);
  this_00 = (ios_base *)(this + iVar6);
  *(undefined4 *)(this + iVar6) = uVar2;
  ios_base::_M_move(this_00,piVar9);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(piVar9 + 0x70);
  *(undefined4 *)(piVar9 + 0x70) = 0;
  iVar3 = *(int *)param_1;
  *(undefined2 *)(this_00 + 0x74) = *(undefined2 *)(piVar9 + 0x74);
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar6 = *(int *)(iVar3 + -0xc);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar3;
  iVar7 = in_r2[2];
  *(undefined4 *)(this + iVar6) = uVar2;
  local_58 = 0xffffffffffffffff;
  iVar6 = -1;
  iVar3 = -1;
  iVar4 = in_r2[10];
  local_40 = -1;
  iVar11 = -1;
  if (iVar7 == 0) {
    iVar10 = in_r2[5];
    uVar8 = 0;
    if (iVar10 == 0) goto LAB_41d039c4;
LAB_41d03992:
    if (uVar8 < (uint)in_r2[6]) {
      uVar8 = in_r2[6];
    }
    iVar11 = in_r2[7] - iVar4;
    local_40 = (longlong)(iVar10 - iVar4);
  }
  else {
    iVar7 = iVar7 - iVar4;
    uVar8 = in_r2[4];
    iVar10 = in_r2[5];
    iVar6 = in_r2[3] - iVar4;
    iVar3 = uVar8 - iVar4;
    local_58 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
    if (iVar10 != 0) goto LAB_41d03992;
  }
  if (uVar8 != 0) {
    in_r2[0xb] = uVar8 - iVar4;
  }
LAB_41d039c4:
  streambuf::streambuf(this_01,(streambuf *)(in_r2 + 1));
  iVar7 = in_r2[9];
  piVar5 = in_r2 + 0xc;
  *(ostringstream **)(this + 0x28) = this + 0x30;
  *(int *)(this + 0x24) = iVar7;
  piVar1 = (int *)in_r2[10];
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d6656c;
  if (piVar1 == piVar5) {
    iVar10 = in_r2[0xd];
    iVar7 = in_r2[0xe];
    iVar4 = in_r2[0xf];
    *(int *)(this + 0x30) = *piVar5;
    *(int *)(this + 0x34) = iVar10;
    *(int *)(this + 0x38) = iVar7;
    *(int *)(this + 0x3c) = iVar4;
  }
  else {
    iVar7 = in_r2[0xc];
    *(int **)(this + 0x28) = piVar1;
    *(int *)(this + 0x30) = iVar7;
  }
  in_r2[10] = (int)piVar5;
  *(int *)(this + 0x2c) = in_r2[0xb];
  in_r2[0xb] = 0;
  *(undefined1 *)(in_r2 + 0xc) = 0;
  iVar7 = *(int *)(this + 0x28);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 8) = iVar7 + (int)local_58;
    *(int *)(this + 0xc) = iVar6 + iVar7;
    *(int *)(this + 0x10) = iVar3 + iVar7;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)this_01,(char *)(iVar7 + (int)local_40),
                        CONCAT44(iVar11,iVar7 + iVar11));
  }
  stringbuf::_M_sync((stringbuf *)(in_r2 + 1),(char *)in_r2[10],0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = this_01;
  return this;
}
