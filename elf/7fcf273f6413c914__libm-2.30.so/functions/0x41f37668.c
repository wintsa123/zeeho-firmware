// 功能：实现 tanf32：处理相关业务逻辑；调用 ABS、coprocessor_movefromRt、VectorSignedToFloat、FUN_41f40d4c，操作全局量 DAT_41f63df0、DAT_41f63de0，根据条件分支处理，返回处理结果。
// 名称：tanf32
// 地址：0x41f37668
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float tanf32(float __x)

{
  longlong lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar8;
  float fVar9;
  double dVar10;

  fVar4 = ABS(__x);
  if ((uint)fVar4 < 0x3f490fdb) {
    iVar2 = 1;
    fVar4 = 0.0;
  }
  else {
    if (0x7f7fffff < (uint)fVar4) {
      if (fVar4 == INFINITY) {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar5 = 0x21;
        return __x - __x;
      }
      return __x - __x;
    }
    if ((uint)ABS(__x) >> 0x14 < 0x42f) {
      uVar7 = (int)(longlong)((double)__x * 10680707.430881744) + 0x800000 >> 0x18;
      dVar10 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = (double)__x - dVar10 * 1.5707963267948966;
    }
    else {
      uVar6 = ((uint)__x & 0x3fffffff) >> 0x1a;
      iVar2 = uVar6 * 4;
      uVar7 = ((uint)__x & 0x7fffff | 0x800000) << (((uint)__x & 0x3ffffff) >> 0x17);
      lVar1 = (ulonglong)*(uint *)(&DAT_41f63df0 + iVar2) * (ulonglong)uVar7 +
              CONCAT44(*(int *)(&DAT_41f63de0 + uVar6 * 4) * uVar7,
                       (int)((ulonglong)uVar7 * (ulonglong)*(uint *)(&DAT_41f63e00 + iVar2) >> 0x20)
                      );
      iVar2 = (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = iVar2 + 0x20000000;
      uVar7 = uVar6 >> 0x1e;
      dVar10 = (double)FUN_41f40d4c((int)lVar1,iVar2 - (uVar6 & 0xc0000000));
      dVar10 = dVar10 * 3.4061215800865545e-19;
      if ((int)__x < 0) {
        dVar10 = -dVar10;
      }
    }
    iVar2 = (uVar7 & 1) * -2 + 1;
    __x = (float)dVar10;
    fVar4 = (float)(dVar10 - (double)__x);
  }
  fVar3 = ABS(__x);
  uVar6 = (int)__x >> 0x1e;
  if ((uint)fVar3 < 0x39000000) {
    if ((int)__x == 0) {
      if (iVar2 == -1 && fVar3 == 0.0) {
        return 1.0 / ABS(__x);
      }
      if (iVar2 != 1) {
        return -1.0 / __x;
      }
      if (1.1754944e-38 <= ABS(__x)) {
        return __x;
      }
      return __x;
    }
  }
  else if (0x3f2ca13f < (uint)fVar3) {
    if ((int)__x < 0) {
      __x = -__x;
      fVar4 = -fVar4;
    }
    __x = (3.7748947e-08 - fVar4) + (0.7853981 - __x);
    in_fpscr = in_fpscr & 0xfffffff;
    if (ABS(__x) < 0.00012207031) {
      fVar3 = (float)VectorSignedToFloat(iVar2 << 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(iVar2 * (1 - (uVar6 & 2)),(byte)(in_fpscr >> 0x16) & 3);
      return fVar4 * (1.0 - fVar3 * __x);
    }
    fVar4 = 0.0;
  }
  fVar8 = __x * __x;
  fVar9 = fVar8 * fVar8;
  fVar8 = fVar4 + (fVar4 + (((((fVar9 * -1.8558638e-05 + 7.8179444e-05) * fVar9 + 0.00058804126) *
                              fVar9 + 0.003592079) * fVar9 + 0.021869488) * fVar9 + 0.13333334 +
                           (((((fVar9 * 2.5907306e-05 + 7.140725e-05) * fVar9 + 0.00024646314) *
                              fVar9 + 0.0014562095) * fVar9 + 0.00886324) * fVar9 + 0.053968254) *
                           fVar8) * __x * fVar8) * fVar8 + __x * fVar8 * 0.33333334;
  fVar4 = __x + fVar8;
  if (0x3f2ca13f < (uint)fVar3) {
    fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(1 - (uVar6 & 2),(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = __x - ((fVar4 * fVar4) / (fVar4 + fVar9) - fVar8);
    return (fVar9 - (fVar4 + fVar4)) * fVar3;
  }
  if (iVar2 == 1) {
    return fVar4;
  }
  fVar3 = (float)((uint)(-1.0 / fVar4) & 0xfffff000);
  return fVar3 + ((float)((uint)fVar4 & 0xfffff000) * fVar3 + 1.0 +
                 (fVar8 - ((float)((uint)fVar4 & 0xfffff000) - __x)) * fVar3) * (-1.0 / fVar4);
}
