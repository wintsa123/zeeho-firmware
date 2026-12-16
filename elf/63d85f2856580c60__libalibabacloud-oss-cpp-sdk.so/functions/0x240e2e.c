// 功能：bitset：按下标访问元素。
// 名称：operator[]
// 地址：0x240e2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::bitset<256u>::operator[](unsigned int) */

uint std::bitset<256u>::operator[](uint param_1)

{
  bitset *in_r1;
  uint in_r2;

  reference::reference((reference *)param_1,in_r1,in_r2);
  return param_1;
}
