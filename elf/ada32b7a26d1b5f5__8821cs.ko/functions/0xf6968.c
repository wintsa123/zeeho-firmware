// 功能：实现 _sqrt：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_sqrt
// 地址：0xf6968
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

double _sqrt(double __x)

{
  uint in_r0;
  uint in_r1;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  uVar3 = in_r0 >> 1 | in_r1 << 0x1f;
  uVar5 = uVar3 + 1;
  uVar6 = (in_r1 >> 1) + (uint)(0xfffffffe < uVar3);
  uVar4 = uVar5 >> 1 | uVar6 * -0x80000000;
  uVar2 = uVar6 >> 1;
  uVar3 = (uint)((ulonglong)uVar4 * (ulonglong)uVar4);
  uVar1 = (int)((ulonglong)uVar4 * (ulonglong)uVar4 >> 0x20) + uVar4 * uVar2 * 2;
  if (in_r1 != uVar1 || in_r0 != uVar3) {
    uVar7 = 0;
    uVar8 = 0;
    do {
      bVar9 = in_r1 <= uVar1;
      if (uVar1 == in_r1) {
        bVar9 = in_r0 <= uVar3;
      }
      if (bVar9) {
        uVar5 = uVar4 - 1;
        uVar6 = (uVar2 - 1) + (uint)(uVar4 != 0);
      }
      else {
        uVar7 = uVar4 + 1;
        uVar8 = uVar2 + (0xfffffffe < uVar4);
      }
      bVar9 = uVar8 <= uVar6;
      if (uVar6 == uVar8) {
        bVar9 = uVar7 <= uVar5;
      }
      if (!bVar9) {
        return __x;
      }
      uVar2 = uVar6 + uVar8 + CARRY4(uVar5,uVar7);
      uVar4 = uVar5 + uVar7 >> 1 | uVar2 * -0x80000000;
      uVar2 = uVar2 >> 1;
      uVar3 = (uint)((ulonglong)uVar4 * (ulonglong)uVar4);
      uVar1 = (int)((ulonglong)uVar4 * (ulonglong)uVar4 >> 0x20) + uVar4 * uVar2 * 2;
    } while (in_r1 != uVar1 || in_r0 != uVar3);
  }
  return __x;
}
