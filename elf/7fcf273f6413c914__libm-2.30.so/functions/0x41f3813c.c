// 功能：实现 llroundf：处理相关业务逻辑；调用 ABS、feraiseexcept，操作全局量 LAB_41f381aa，根据条件分支处理，返回处理结果。
// 名称：llroundf
// 地址：0x41f3813c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

longlong llroundf(float __x)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = (uint)ABS(__x) >> 0x17;
  uVar3 = uVar6 - 0x7f;
  if ((int)__x < 0) {
    if ((int)uVar3 < 0x3f) {
      uVar1 = 0xffffffff;
      goto joined_r0x41f381ce;
    }
    if (__x != -9.223372e+18) {
      feraiseexcept(1);
    }
  }
  else {
    if ((int)uVar3 < 0x3f) {
      uVar1 = 1;
joined_r0x41f381ce:
      if ((int)uVar3 < 0) {
        if (uVar6 != 0x7e) {
          uVar1 = 0;
        }
        return (longlong)(int)uVar1;
      }
      uVar5 = (uint)__x & 0x7fffff | 0x800000;
      if ((int)uVar3 < 0x17) {
        uVar5 = uVar5 + (0x400000 >> (uVar3 & 0xff)) >> (0x17 - uVar3 & 0xff);
        uVar3 = 0;
      }
      else {
        uVar7 = uVar6 - 0x96;
        uVar3 = 0 << (uVar7 & 0xff) | uVar5 << (uVar6 - 0xb6 & 0xff) |
                uVar5 >> (0x20 - uVar7 & 0xff);
        uVar5 = uVar5 << (uVar7 & 0xff);
      }
      return CONCAT44((int)((ulonglong)uVar1 * (ulonglong)uVar5 >> 0x20) +
                      uVar5 * ((int)uVar1 >> 0x1f) + uVar1 * uVar3,
                      (int)((ulonglong)uVar1 * (ulonglong)uVar5));
    }
    if (__x != -9.223372e+18) {
      feraiseexcept(1);
      uVar2 = 0xffffffff;
      uVar4 = 0x7fffffff;
      goto LAB_41f381aa;
    }
  }
  uVar2 = 0;
  uVar4 = 0x80000000;
LAB_41f381aa:
  return CONCAT44(uVar4,uVar2);
}
