// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x27ee3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::ostringstream&&) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,ostringstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  int *in_r2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ios_base *piVar6;
  uint uVar7;
  ios_base *this_00;
  int iVar8;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  iVar4 = *(int *)(param_1 + 4);
  *(int *)this = iVar4;
  iVar4 = *(int *)(iVar4 + -0xc);
  iVar5 = *(int *)(*in_r2 + -0xc);
  this_00 = (ios_base *)(this + iVar4);
  *(undefined4 *)(this + iVar4) = *(undefined4 *)(param_1 + 8);
  piVar6 = (ios_base *)(iVar5 + (int)in_r2);
  ios_base::_M_move(this_00,piVar6);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(piVar6 + 0x70);
  *(undefined4 *)(piVar6 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  this_00[0x74] = piVar6[0x74];
  iVar1 = piVar6[0x75];
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar4 = *(int *)param_1;
  this_00[0x75] = iVar1;
  *(int *)this = iVar4;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  *(undefined4 *)(this + *(int *)(iVar4 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  local_40 = -1;
  iStack_3c = -1;
  iVar4 = in_r2[10];
  local_30 = -1;
  if (in_r2[2] == 0) {
    iVar5 = in_r2[5];
    uVar7 = 0;
    if (iVar5 == 0) goto LAB_0027ef50;
LAB_0027ef1c:
    local_40 = iVar5 - iVar4;
    iStack_3c = local_40 >> 0x1f;
    local_30 = in_r2[7] - iVar4;
    if (uVar7 < (uint)in_r2[6]) {
      uVar7 = in_r2[6];
    }
  }
  else {
    local_58 = in_r2[2] - iVar4;
    uVar7 = in_r2[4];
    iStack_54 = local_58 >> 0x1f;
    iVar5 = in_r2[5];
    local_50 = in_r2[3] - iVar4;
    local_48 = uVar7 - iVar4;
    if (iVar5 != 0) goto LAB_0027ef1c;
  }
  if (uVar7 != 0) {
    in_r2[0xb] = uVar7 - iVar4;
  }
LAB_0027ef50:
  streambuf::streambuf((streambuf *)(this + 4),(streambuf *)(in_r2 + 1));
  piVar3 = in_r2 + 0xc;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00328388;
  *(int *)(this + 0x24) = in_r2[9];
  *(ostringstream **)(this + 0x28) = this + 0x30;
  if ((int *)in_r2[10] == piVar3) {
    iVar8 = in_r2[0xd];
    iVar4 = in_r2[0xe];
    iVar5 = in_r2[0xf];
    *(int *)(this + 0x30) = *piVar3;
    *(int *)(this + 0x34) = iVar8;
    *(int *)(this + 0x38) = iVar4;
    *(int *)(this + 0x3c) = iVar5;
  }
  else {
    *(int **)(this + 0x28) = (int *)in_r2[10];
    *(int *)(this + 0x30) = in_r2[0xc];
  }
  *(int *)(this + 0x2c) = in_r2[0xb];
  in_r2[10] = (int)piVar3;
  in_r2[0xb] = 0;
  *(undefined1 *)(in_r2 + 0xc) = 0;
  iVar4 = *(int *)(this + 0x28);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 8) = iVar4 + local_58;
    *(int *)(this + 0xc) = iVar4 + local_50;
    *(int *)(this + 0x10) = local_48 + iVar4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)(this + 4),(char *)(iVar4 + local_40),
                        CONCAT44(local_30,iVar4 + local_30));
  }
  stringbuf::_M_sync((stringbuf *)(in_r2 + 1),(char *)in_r2[10],0,0);
  *(ostringstream **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = this + 4;
  return this;
}
