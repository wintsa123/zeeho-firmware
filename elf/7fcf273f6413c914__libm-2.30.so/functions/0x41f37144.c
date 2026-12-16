// 功能：实现 nextafterf：处理相关业务逻辑；调用 ABS、SBORROW4、coprocessor_movefromRt，操作全局量 LAB_41f37188、LAB_41f3717c，根据条件分支处理，返回处理结果。
// 名称：nextafterf
// 地址：0x41f37144
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float nextafterf(float __x,float __y)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  fVar1 = ABS(__x);
  fVar4 = fVar1;
  if ((uint)fVar1 < 0x7f800001) {
    fVar4 = ABS(__y);
  }
  if (0x7f800000 < (uint)fVar4) {
    return __x + __y;
  }
  if (__x == __y) {
    return __y;
  }
  if (fVar1 == 0.0) {
    return (float)((uint)__y & 0x80000000 | 1);
  }
  if ((int)__x < 0) {
    fVar4 = (float)((int)__x - (int)__y);
    if ((int)__y >= (int)__x) {
      fVar4 = __y;
    }
    if ((int)fVar4 < 0 == ((int)__y < (int)__x && SBORROW4((int)__x,(int)__y))) {
      fVar4 = (float)((int)__x - 1);
      uVar3 = (uint)fVar4 & 0x7f800000;
      goto LAB_41f37188;
    }
LAB_41f3717c:
    fVar4 = (float)((int)__x + 1);
  }
  else {
    if ((int)__x <= (int)__y) goto LAB_41f3717c;
    fVar4 = (float)((int)__x - 1);
  }
  uVar3 = (uint)fVar4 & 0x7f800000;
  if (uVar3 == 0x7f800000) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
    return fVar4;
  }
LAB_41f37188:
  if (uVar3 < 0x800000) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x22;
  }
  return fVar4;
}
