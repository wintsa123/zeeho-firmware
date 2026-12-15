// 功能：bitset：按下标访问元素。
// 名称：operator[]
// 地址：0x245992
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::bitset<256u>::operator[](unsigned int) const */

undefined4 __thiscall std::bitset<256u>::operator[](bitset<256u> *this,uint param_1)

{
  undefined4 uVar1;

  uVar1 = _Unchecked_test(this,param_1);
  return uVar1;
}
