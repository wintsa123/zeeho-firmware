// 功能：实现 remquof32：处理相关业务逻辑；调用 ABS、__fmodf_finite，操作全局量 LAB_41f3798e、LAB_41f37a14，根据条件分支处理，返回处理结果。
// 名称：remquof32
// 地址：0x41f378d8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float remquof32(float __x,float __y,int *__quo)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;

  fVar2 = ABS(__y);
  if (fVar2 == 0.0) {
LAB_41f3798e:
    return (__x * __y) / (__x * __y);
  }
  fVar3 = ABS(__x);
  fVar5 = fVar2;
  if ((uint)fVar2 < 0x7f800001) {
    fVar5 = fVar3;
  }
  if (0x7f7fffff < (uint)fVar5) goto LAB_41f3798e;
  iVar1 = 0;
  uVar4 = ((uint)__x ^ (uint)__y) & 0x80000000;
  if ((uint)fVar2 < 0x7e000000) {
    fVar5 = (float)__fmodf_finite(__x,__y * 8.0);
    if (fVar2 == fVar3) goto LAB_41f37a14;
    fVar5 = ABS(fVar5);
LAB_41f379ba:
    if (fVar5 < ABS(__y) * 4.0) {
      iVar1 = 0;
    }
    else {
      fVar5 = fVar5 - ABS(__y) * 4.0;
      iVar1 = 4;
    }
LAB_41f379d6:
    fVar2 = ABS(__y) + ABS(__y);
    if (fVar2 <= fVar5) {
      fVar5 = fVar5 - fVar2;
      iVar1 = iVar1 + 2;
    }
    if (((uint)__y & 0x7f000000) == 0) goto LAB_41f3793a;
LAB_41f379f0:
    fVar2 = ABS(__y) * 0.5;
    if (fVar5 <= fVar2) goto LAB_41f37960;
    fVar5 = fVar5 - ABS(__y);
    if (fVar5 < fVar2) goto LAB_41f37a10;
  }
  else {
    fVar5 = __x;
    if (fVar2 == fVar3) {
LAB_41f37a14:
      if (uVar4 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = -1;
      }
      *__quo = iVar1;
      return fVar5 * 0.0;
    }
    fVar5 = ABS(__x);
    if ((uint)fVar2 < 0x7e800000) goto LAB_41f379ba;
    if ((uint)fVar2 < 0x7f000000) goto LAB_41f379d6;
    if (((uint)__y & 0x7f000000) != 0) goto LAB_41f379f0;
LAB_41f3793a:
    fVar2 = ABS(__y);
    if (fVar5 + fVar5 <= fVar2) goto LAB_41f37960;
    fVar5 = fVar5 - fVar2;
    if (fVar5 + fVar5 < fVar2) {
LAB_41f37a10:
      iVar1 = iVar1 + 1;
      goto LAB_41f37960;
    }
  }
  fVar5 = fVar5 - ABS(__y);
  iVar1 = iVar1 + 2;
LAB_41f37960:
  if (uVar4 != 0) {
    iVar1 = -iVar1;
  }
  *__quo = iVar1;
  if (fVar5 == 0.0) {
    fVar5 = 0.0;
  }
  if ((int)__x < 0) {
    return -fVar5;
  }
  return fVar5;
}
