// 功能：实现 __y0_finite：处理相关业务逻辑；调用 sincos、cosf32x、FUN_41f20d80、FUN_41f21058、SQRT，根据条件分支处理，返回处理结果。
// 名称：__y0_finite
// 地址：0x41f21580
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __y0_finite(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double in_d0;
  undefined4 extraout_s1;
  double dVar4;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_38;
  double local_30;

  uVar5 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar1 = uVar5 & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    return SUB84(1.0 / (in_d0 + in_d0 * in_d0),0);
  }
  if (SUB84(in_d0,0) == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    uVar2 = 0;
  }
  else {
    if ((longlong)in_d0 < 0) {
      return SUB84(0.0 / (in_d0 * 0.0),0);
    }
    if ((int)(uVar5 << 1) < 0) {
      sincos(in_d0,&local_38,&local_30);
      dVar6 = local_38 - local_30;
      dVar4 = local_38 + local_30;
      if (uVar1 < 0x7fe00000) {
        dVar7 = cosf32x(in_d0 + in_d0);
        if (local_38 * local_30 < 0.0) {
          dVar4 = -dVar7 / dVar6;
        }
        else {
          dVar6 = -dVar7 / dVar4;
        }
      }
      if (uVar1 < 0x48000001) {
        uVar2 = FUN_41f20d80();
        uVar3 = FUN_41f21058();
        uVar2 = SUB84(((dVar4 * (double)CONCAT44(extraout_s1_01,uVar3) +
                       dVar6 * (double)CONCAT44(extraout_s1_00,uVar2)) * 0.5641895835477563) /
                      SQRT(in_d0),0);
      }
      else {
        uVar2 = SUB84((dVar6 * 0.5641895835477563) / SQRT(in_d0),0);
      }
    }
    else {
      if (0x3e400000 < uVar1) {
        dVar7 = in_d0 * in_d0;
        dVar6 = dVar7 * dVar7;
        dVar8 = dVar6 * dVar6;
        uVar2 = __j0_finite();
        dVar4 = logf64(in_d0);
        return SUB84(((dVar7 * 0.17666645250918112 - 0.07380429510868723) +
                      (dVar7 * 0.00034745343209368365 - 0.01381856719455969) * dVar6 +
                      (dVar7 * 1.9559013703502292e-08 - 3.8140705372436416e-06) * dVar8 +
                     dVar6 * dVar8 * -3.982051941321034e-11) /
                     (dVar7 * 0.01273048348341237 + 1.0 +
                      (dVar7 * 2.591508518404578e-07 + 7.600686273503533e-05) * dVar6 +
                     dVar8 * 4.4111031133267547e-10) +
                     (double)CONCAT44(extraout_s1,uVar2) * dVar4 * 0.6366197723675814,0);
      }
      dVar4 = logf64(in_d0);
      uVar2 = SUB84(dVar4 * 0.6366197723675814 - 0.07380429510868723,0);
    }
  }
  return uVar2;
}
