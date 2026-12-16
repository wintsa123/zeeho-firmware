// 功能：FloatingPoint<float>::AlmostEquals：双方均非 NaN 时用 DistanceBetweenSignAndMagnitudeNumbers 求距离，小于 5 个 ULP 视为相等。
// 名称：AlmostEquals
// 地址：0xc658a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::AlmostEquals(testing::internal::FloatingPoint<float>
   const&) const */

bool __thiscall
testing::internal::FloatingPoint<float>::AlmostEquals
          (FloatingPoint<float> *this,FloatingPoint *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = is_nan(this);
  if ((iVar1 == 0) && (iVar1 = is_nan((FloatingPoint<float> *)param_1), iVar1 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    bVar3 = false;
  }
  else {
    uVar2 = DistanceBetweenSignAndMagnitudeNumbers((uint *)this,(uint *)param_1);
    bVar3 = uVar2 < 5;
  }
  return bVar3;
}
