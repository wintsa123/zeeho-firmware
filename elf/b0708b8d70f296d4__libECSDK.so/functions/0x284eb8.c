// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x284eb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::ostream(std::ostream&&) */

ostream * __thiscall std::ostream::ostream(ostream *this,ostream *param_1)

{
  ostream oVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 4);
  ios_base::ios_base(this_00);
  this[0x78] = (ostream)0x0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x79] = (ostream)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)this = 0x3287d4;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 4) = 0x3287e8;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar2 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x70));
  uVar3 = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = uVar3;
  this[0x78] = *(ostream *)(piVar4 + 0x74);
  oVar1 = *(ostream *)(piVar4 + 0x75);
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x79] = oVar1;
  return this;
}
