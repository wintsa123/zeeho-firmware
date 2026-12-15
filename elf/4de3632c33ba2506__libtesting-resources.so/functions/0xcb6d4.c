// 功能：计算两个 float 的符号-幅值编码之间的偏置调整距离，用于浮点近似比较。
// 名称：DistanceBetweenSignAndMagnitudeNumbers
// 地址：0xcb6d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::DistanceBetweenSignAndMagnitudeNumbers(unsigned int
   const&, unsigned int const&) */

int testing::internal::FloatingPoint<float>::DistanceBetweenSignAndMagnitudeNumbers
              (uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = SignAndMagnitudeToBiased(param_1);
  uVar2 = SignAndMagnitudeToBiased(param_2);
  if (uVar1 < uVar2) {
    iVar3 = uVar2 - uVar1;
  }
  else {
    iVar3 = uVar1 - uVar2;
  }
  return iVar3;
}
