// 功能：reference：执行赋值操作。
// 名称：operator=
// 地址：0x24108a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::bitset<256u>::reference::TEMPNAMEPLACEHOLDERVALUE(bool) */

reference * __thiscall std::bitset<256u>::reference::operator=(reference *this,bool param_1)

{
  uint uVar1;

  if (param_1) {
    uVar1 = _Base_bitset<8u>::_S_maskbit(*(uint *)(this + 4));
    **(uint **)this = **(uint **)this | uVar1;
  }
  else {
    uVar1 = _Base_bitset<8u>::_S_maskbit(*(uint *)(this + 4));
    **(uint **)this = **(uint **)this & ~uVar1;
  }
  return this;
}
