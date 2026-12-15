// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x26bc9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream(std::ifstream&&) */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this,ifstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int *in_r2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ios_base *this_00;
  ios_base *piVar7;

  iVar5 = *(int *)(param_1 + 4);
  iVar6 = in_r2[1];
  iVar2 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  iVar3 = *in_r2;
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 8);
  *(int *)(this + 4) = iVar6;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)(*(int *)(iVar3 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar7);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar4 = *(undefined4 *)(piVar7 + 0x70);
  *(undefined4 *)(piVar7 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar4;
  this_00[0x74] = piVar7[0x74];
  iVar1 = piVar7[0x75];
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar2 = *(int *)param_1;
  this_00[0x75] = iVar1;
  in_r2[1] = 0;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  filebuf::filebuf((filebuf *)(this + 8),(filebuf *)(in_r2 + 2));
  *(filebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (filebuf *)(this + 8);
  return this;
}
