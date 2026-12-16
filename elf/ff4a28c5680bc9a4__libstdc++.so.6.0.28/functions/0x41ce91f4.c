// 功能：wofstream：执行赋值操作。
// 名称：operator=
// 地址：0x41ce91f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::TEMPNAMEPLACEHOLDERVALUE(std::wofstream&&) */

wofstream * __thiscall std::wofstream::operator=(wofstream *this,wofstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  ios_base *this_00;
  ios_base *this_01;
  undefined4 uVar3;
  undefined4 uVar4;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(this_00 + 0x74);
  uVar4 = *(undefined4 *)(this_01 + 0x70);
  uVar3 = *(undefined4 *)(this_01 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  iVar1 = this_01[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar4;
  *(undefined4 *)(this_01 + 0x74) = uVar2;
  *(undefined4 *)(this_00 + 0x74) = uVar3;
  this_01[0x78] = this_00[0x78];
  this_00[0x78] = iVar1;
  wfilebuf::operator=((wfilebuf *)(this + 4),(wfilebuf *)(param_1 + 4));
  return this;
}
