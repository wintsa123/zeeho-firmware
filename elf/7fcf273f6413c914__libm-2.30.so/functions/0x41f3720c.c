// 功能：实现 nexttowardf：处理相关业务逻辑；调用 ABS、coprocessor_movefromRt，操作全局量 LAB_41f37278、LAB_41f3726c，根据条件分支处理，返回处理结果。
// 名称：nexttowardf
// 地址：0x41f3720c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float nexttowardf(float __x,double __y)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar5;

  uVar3 = (uint)((ulonglong)__y >> 0x20);
  if (0x7f800000 < (uint)ABS(__x)) {
    return (float)((double)__x + __y);
  }
  uVar2 = uVar3 & 0x7fffffff;
  if ((0x7fefffff < uVar2) && (uVar2 != 0x7ff00000 || SUB84(__y,0) != 0)) {
    return (float)((double)__x + __y);
  }
  dVar5 = (double)__x;
  if (dVar5 == __y) {
    return (float)__y;
  }
  if (ABS(__x) == 0.0) {
    return (float)(uVar3 & 0x80000000 | 1);
  }
  if ((int)__x < 0) {
    if (dVar5 < __y) {
      fVar4 = (float)((int)__x - 1);
      uVar3 = (uint)fVar4 & 0x7f800000;
      goto LAB_41f37278;
    }
LAB_41f3726c:
    fVar4 = (float)((int)__x + 1);
  }
  else {
    if (dVar5 <= __y) goto LAB_41f3726c;
    fVar4 = (float)((int)__x - 1);
  }
  uVar3 = (uint)fVar4 & 0x7f800000;
  if (uVar3 == 0x7f800000) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
    return fVar4;
  }
LAB_41f37278:
  if (uVar3 < 0x800000) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return fVar4;
}
