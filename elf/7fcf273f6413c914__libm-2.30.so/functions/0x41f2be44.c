// 功能：实现 remquof32x：处理相关业务逻辑；调用 __fmod_finite、ABS，操作全局量 LAB_41f2bef8、LAB_41f2bf4a，根据条件分支处理，返回处理结果。
// 名称：remquof32x
// 地址：0x41f2be44
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2bf3c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double remquof32x(double __x,double __y,int *__quo)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  uint uVar6;
  double dVar7;
  int local_30;
  uint uStack_2c;

  uStack_2c = (uint)((ulonglong)__y >> 0x20);
  local_30 = SUB84(__y,0);
  uVar1 = uStack_2c & 0x7fffffff;
  if (((ulonglong)__y & 0x7fffffff00000000) == 0 && local_30 == 0) {
    return (__x * __y) / (__x * __y);
  }
  uVar6 = (uint)((ulonglong)__x >> 0x20);
  uVar3 = uVar6 & 0x7fffffff;
  if (0x7fefffff < uVar3) {
LAB_41f2bef8:
    return (__x * __y) / (__x * __y);
  }
  uVar4 = (uVar6 ^ uStack_2c) & 0x80000000;
  if (uVar1 < 0x7ff00000) {
    iVar2 = SUB84(__x,0);
    if (uVar1 < 0x7fc00000) {
      __fmod_finite(iVar2,uVar6,SUB84(__y * 8.0,0));
      if (uVar3 == uVar1 && iVar2 == local_30) {
LAB_41f2bf4a:
        if (uVar4 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = -1;
        }
        *__quo = iVar2;
        return __x * 0.0;
      }
LAB_41f2bf8e:
      dVar5 = ABS(__x);
      if (dVar5 < ABS(__y) * 4.0) {
        iVar2 = 0;
      }
      else {
        dVar5 = dVar5 - ABS(__y) * 4.0;
        iVar2 = 4;
      }
    }
    else {
      if (uVar3 == uVar1 && iVar2 == local_30) goto LAB_41f2bf4a;
      dVar5 = ABS(__x);
      if (uVar1 < 0x7fd00000) goto LAB_41f2bf8e;
      iVar2 = 0;
      if (0x7fdfffff < uVar1) goto LAB_41f2be9a;
    }
    dVar7 = ABS(__y) + ABS(__y);
    if (dVar7 <= dVar5) {
      dVar5 = dVar5 - dVar7;
      iVar2 = iVar2 + 2;
    }
    if (((ulonglong)__y & 0x7fe0000000000000) != 0) goto LAB_41f2bfcc;
LAB_41f2bea8:
    dVar7 = ABS(__y);
    if (dVar5 + dVar5 <= dVar7) goto LAB_41f2bed0;
    dVar5 = dVar5 - dVar7;
    if (dVar5 + dVar5 < dVar7) {
LAB_41f2bff0:
      iVar2 = iVar2 + 1;
      goto LAB_41f2bed0;
    }
  }
  else {
    if (uVar1 != 0x7ff00000 || local_30 != 0) goto LAB_41f2bef8;
LAB_41f2be9a:
    iVar2 = 0;
    dVar5 = ABS(__x);
    if (((ulonglong)__y & 0x7fe0000000000000) == 0) goto LAB_41f2bea8;
LAB_41f2bfcc:
    dVar7 = ABS(__y) * 0.5;
    if (dVar5 <= dVar7) goto LAB_41f2bed0;
    dVar5 = dVar5 - ABS(__y);
    if (dVar5 < dVar7) goto LAB_41f2bff0;
  }
  dVar5 = dVar5 - ABS(__y);
  iVar2 = iVar2 + 2;
LAB_41f2bed0:
  if (uVar4 != 0) {
    iVar2 = -iVar2;
  }
  *__quo = iVar2;
  if (dVar5 == 0.0) {
    dVar5 = 0.0;
  }
  if ((longlong)__x < 0) {
    dVar5 = -dVar5;
  }
  return dVar5;
}
