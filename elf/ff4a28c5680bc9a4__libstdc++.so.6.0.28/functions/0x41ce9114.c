// 功能：wifstream：执行赋值操作。
// 名称：operator=
// 地址：0x41ce9114
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::TEMPNAMEPLACEHOLDERVALUE(std::wifstream&&) */

wifstream * __thiscall std::wifstream::operator=(wifstream *this,wifstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ios_base *this_00;
  ios_base *this_01;
  undefined4 uVar4;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar3 = *(undefined4 *)(this_00 + 0x74);
  uVar2 = *(undefined4 *)(this_01 + 0x70);
  uVar4 = *(undefined4 *)(this_01 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  *(undefined4 *)(this_01 + 0x74) = uVar3;
  iVar1 = this_01[0x78];
  *(undefined4 *)(this_00 + 0x74) = uVar4;
  uVar3 = *(undefined4 *)(this + 4);
  this_01[0x78] = this_00[0x78];
  uVar2 = *(undefined4 *)(param_1 + 4);
  this_00[0x78] = iVar1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  wfilebuf::operator=((wfilebuf *)(this + 8),(wfilebuf *)(param_1 + 8));
  return this;
}
