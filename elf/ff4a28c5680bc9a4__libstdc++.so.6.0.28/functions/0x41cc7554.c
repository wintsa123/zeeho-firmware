// 功能：istringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41cc7554
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istringstream::TEMPNAMEPLACEHOLDERVALUE(std::istringstream&&) */

istringstream * __thiscall std::istringstream::operator=(istringstream *this,istringstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ios_base *this_00;
  ios_base *this_01;
  locale alStack_28 [4];
  locale alStack_24 [8];

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(this_01 + 0x70);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  iVar1 = this_01[0x74];
  this_01[0x74] = this_00[0x74];
  this_00[0x74] = iVar1;
  iVar1 = this_01[0x75];
  uVar3 = *(undefined4 *)(this + 4);
  this_01[0x75] = this_00[0x75];
  uVar2 = *(undefined4 *)(param_1 + 4);
  this_00[0x75] = iVar1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  streambuf::operator=((streambuf *)(this + 8),(streambuf *)(param_1 + 8));
  locale::locale(alStack_24,(locale *)(param_1 + 0x24));
  locale::locale(alStack_28,(locale *)(this + 0x24));
  locale::operator=((locale *)(this + 0x24),alStack_24);
  locale::~locale(alStack_28);
  locale::~locale(alStack_24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  std::string::swap((string *)(this + 0x2c),(string *)(param_1 + 0x2c));
  stringbuf::_M_sync((stringbuf *)(param_1 + 8),*(char **)(param_1 + 0x2c),0,0);
  return this;
}
