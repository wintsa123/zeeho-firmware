// 功能：实现 expf64：处理相关业务逻辑；调用 VectorAdd、FUN_41f401e8、FUN_41f401d8、FUN_41f40154、FUN_41f40178，操作全局量 LAB_41f206d0、DAT_41f607d0，根据条件分支处理，返回处理结果。
// 名称：expf64
// 地址：0x41f206b8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double expf64(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar6;
  double dVar7;

  uVar3 = ((uint)((ulonglong)__x >> 0x20) & 0x7fffffff) >> 0x14;
  if (uVar3 - 0x3c9 < 0x3f) {
LAB_41f206d0:
    dVar6 = __x * 184.6649652337873 + 6755399441055744.0;
    iVar1 = (SUB84(dVar6,0) & 0x7f) * 0x10;
    uVar4 = *(undefined4 *)(&DAT_41f607d0 + iVar1);
    iVar2 = SUB84(dVar6,0) * 0x2000 + *(int *)(&DAT_41f607d4 + iVar1);
    dVar5 = __x + (dVar6 - 6755399441055744.0) * -0.005415212348111709 +
            (dVar6 - 6755399441055744.0) * -1.2864023111638346e-14;
    dVar7 = dVar5 * dVar5;
    dVar5 = dVar5 + *(double *)(&DAT_41f607c8 + iVar1) +
            (dVar5 * 0.16666666666665886 + 0.49999999999996786) * dVar7 +
            (dVar5 * 0.008333335853059549 + 0.0416666808410674) * dVar7 * dVar7;
    if (uVar3 == 0) {
      if (((ulonglong)dVar6 & 0x80000000) == 0) {
        dVar6 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0xc0f0000000000000,8);
        uVar4 = FUN_41f401e8(SUB84((dVar6 + dVar5 * dVar6) * 5.486124068793689e+303,0));
        dVar5 = (double)CONCAT44(extraout_s1_01,uVar4);
      }
      else {
        dVar7 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0x3fe0000000000000,8);
        dVar6 = dVar7 + dVar5 * dVar7;
        if (dVar6 < 1.0) {
          dVar5 = ((1.0 - (dVar6 + 1.0)) + dVar6 + (dVar7 - dVar6) + dVar5 * dVar7 + dVar6 + 1.0) -
                  1.0;
          if (dVar5 == 0.0) {
            uVar4 = 0;
          }
          else {
            uVar4 = SUB84(dVar5 * 2.2250738585072014e-308,0);
          }
        }
        else {
          uVar4 = SUB84(dVar6 * 2.2250738585072014e-308,0);
        }
        uVar4 = FUN_41f401d8(uVar4);
        dVar5 = (double)CONCAT44(extraout_s1_00,uVar4);
      }
    }
    else {
      dVar5 = (double)CONCAT44(iVar2,uVar4) + dVar5 * (double)CONCAT44(iVar2,uVar4);
    }
  }
  else {
    if (-1 < (int)(uVar3 - 0x3c9)) {
      if (uVar3 < 0x409) {
        uVar3 = 0;
        goto LAB_41f206d0;
      }
      if (__x == -INFINITY) {
        return 0.0;
      }
      if (uVar3 != 0x7ff) {
        if ((longlong)__x < 0) {
          uVar4 = FUN_41f40154(0);
          return (double)CONCAT44(extraout_s1_02,uVar4);
        }
        uVar4 = FUN_41f40178();
        return (double)CONCAT44(extraout_s1,uVar4);
      }
    }
    dVar5 = __x + 1.0;
  }
  return dVar5;
}
