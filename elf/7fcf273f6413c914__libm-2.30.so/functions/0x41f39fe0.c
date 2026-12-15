// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、clogf、__hypotf_finite、logf32、__atan2f_finite，操作全局量 LAB_41f3a274、LAB_41f3a10c，根据条件分支处理，返回处理结果。
// 名称：FUN_41f39fe0
// 地址：0x41f39fe0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_41f39fe0(float param_1,float param_2,int param_3)

{
  float fVar1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float __z;
  float fVar6;
  float fVar7;
  float fVar8;

  __z = ABS(param_1);
  fVar6 = ABS(param_2);
  if ((8388608.0 <= __z) || (8388608.0 <= fVar6)) {
    if (param_3 != 0) {
      __z = param_2;
    }
    fVar1 = clogf(__z);
    fVar1 = fVar1 + 0.6931472;
    fVar6 = extraout_s1;
  }
  else {
    if ((0.5 <= __z) && (fVar6 < 1.4901161e-08)) {
      fVar5 = (float)__hypotf_finite(0x3f800000,__z);
      fVar1 = logf32(__z + fVar5);
      if (param_3 != 0) {
        fVar6 = (float)__atan2f_finite(fVar5,param_2);
        goto LAB_41f3a274;
      }
      fVar6 = (float)__atan2f_finite(fVar6,fVar5);
LAB_41f3a10c:
      fVar1 = ABS(fVar1);
      if ((int)param_1 < 0) {
        fVar1 = -fVar1;
      }
      goto LAB_41f3a048;
    }
    if ((__z < 1.4901161e-08) && (1.5 <= fVar6)) {
      fVar5 = SQRT((fVar6 + 1.0) * (fVar6 - 1.0));
      fVar1 = logf32(fVar6 + fVar5);
      if (param_3 == 0) {
LAB_41f3a0fc:
        fVar6 = (float)__atan2f_finite(fVar5,__z);
        goto LAB_41f3a10c;
      }
LAB_41f3a150:
      fVar5 = ABS(fVar5);
      if ((int)param_2 < 0) {
        fVar5 = -fVar5;
      }
      fVar6 = (float)__atan2f_finite(__z,fVar5);
LAB_41f3a274:
      param_2 = 1.0;
      fVar1 = ABS(fVar1);
      if ((int)param_1 < 0) {
        fVar1 = -fVar1;
      }
      goto LAB_41f3a048;
    }
    fVar5 = 1.0;
    if (fVar6 <= 1.0) {
      if (fVar6 != 1.0) goto LAB_41f3a16e;
      if (__z < 0.5) {
        if (__z < 1.4901161e-08) {
          fVar6 = SQRT(__z);
          fVar1 = (float)FUN_41f36ea8(fVar6 + __z + fVar6 + __z);
          fVar1 = fVar1 * 0.5;
          if (param_3 == 0) {
            fVar6 = (float)__atan2f_finite(0x3f800000,fVar6);
            goto LAB_41f3a10c;
          }
          uVar2 = 0xbf800000;
          if (-1 < (int)param_2) {
            uVar2 = 0x3f800000;
          }
          fVar6 = (float)__atan2f_finite(fVar6,uVar2);
          goto LAB_41f3a274;
        }
        fVar6 = param_1 * param_1;
        fVar7 = SQRT(fVar6 + 4.0) * __z;
        fVar1 = fVar6 + fVar7;
        fVar6 = SQRT((fVar7 - fVar6) * 0.5);
        fVar7 = SQRT(fVar1 * 0.5);
        fVar3 = fVar6 + __z * fVar7;
        fVar1 = (float)FUN_41f36ea8(fVar3 + fVar3 + fVar1);
        goto joined_r0x41f3a33e;
      }
    }
    else {
      if ((fVar6 < 1.5) && (__z < 0.5)) {
        if (__z < 1.4210855e-14) {
          fVar1 = (fVar6 + 1.0) * (fVar6 - 1.0);
          fVar5 = SQRT(fVar1);
          fVar1 = fVar1 + fVar6 * fVar5;
          fVar1 = (float)FUN_41f36ea8(fVar1 + fVar1);
          fVar1 = fVar1 * 0.5;
          if (param_3 != 0) goto LAB_41f3a150;
          goto LAB_41f3a0fc;
        }
        fVar3 = param_1 * param_1;
        fVar1 = (fVar3 + 2.0 + (fVar6 + fVar6) * fVar6) * fVar3;
        fVar4 = (fVar6 + 1.0) * (fVar6 - 1.0);
        fVar4 = fVar4 + SQRT(fVar1 + fVar4 * fVar4);
        fVar7 = SQRT((fVar1 / fVar4 + fVar3) * 0.5);
        fVar5 = (__z * fVar6) / fVar7;
        fVar1 = fVar6 * fVar5 + __z * fVar7;
        fVar1 = (float)FUN_41f36ea8(fVar1 + fVar1 + fVar3 + fVar4);
joined_r0x41f3a33e:
        fVar1 = fVar1 * 0.5;
        if (param_3 == 0) {
          fVar6 = (float)__atan2f_finite(fVar6 + fVar5,__z + fVar7);
          goto LAB_41f3a10c;
        }
        fVar6 = ABS(fVar6 + fVar5);
        if ((int)param_2 < 0) {
          fVar6 = -fVar6;
        }
        fVar6 = (float)__atan2f_finite(__z + fVar7,fVar6);
        goto LAB_41f3a274;
      }
LAB_41f3a16e:
      if ((fVar6 < 1.0) && (__z < 0.5)) {
        if (fVar6 < 1.1920929e-07) {
          fVar5 = (float)__hypotf_finite(0x3f800000,__z);
          fVar1 = (float)FUN_41f36ea8((__z + __z) * (__z + fVar5));
joined_r0x41f3a4a8:
          fVar1 = fVar1 * 0.5;
          if (param_3 == 0) {
            fVar6 = (float)__atan2f_finite(fVar6,fVar5);
LAB_41f3a4bc:
            if (fVar1 < 1.1754944e-38) goto LAB_41f3a028;
            goto LAB_41f3a10c;
          }
          fVar6 = (float)__atan2f_finite(fVar5,param_2);
        }
        else {
          if (__z < 1.4210855e-14) {
            fVar5 = SQRT((fVar6 + 1.0) * (1.0 - fVar6));
            fVar1 = (float)FUN_41f36ea8((__z + __z) / fVar5);
            goto joined_r0x41f3a4a8;
          }
          fVar5 = param_1 * param_1;
          fVar7 = (fVar5 + 2.0 + (fVar6 + fVar6) * fVar6) * fVar5;
          fVar1 = (fVar6 + 1.0) * (1.0 - fVar6);
          fVar1 = fVar1 + SQRT(fVar7 + fVar1 * fVar1);
          fVar8 = SQRT((fVar5 + fVar1) * 0.5);
          fVar4 = (__z * fVar6) / fVar8;
          fVar3 = fVar6 * fVar4 + __z * fVar8;
          fVar1 = (float)FUN_41f36ea8(fVar3 + fVar3 + fVar7 / fVar1 + fVar5);
          fVar1 = fVar1 * 0.5;
          if (param_3 == 0) {
            fVar6 = (float)__atan2f_finite(fVar6 + fVar4,__z + fVar8);
            goto LAB_41f3a4bc;
          }
          fVar6 = ABS(fVar6 + fVar4);
          if ((int)param_2 < 0) {
            fVar6 = -fVar6;
          }
          fVar6 = (float)__atan2f_finite(__z + fVar8,fVar6);
        }
        if (fVar1 < 1.1754944e-38) goto LAB_41f3a028;
        goto LAB_41f3a274;
      }
    }
    fVar1 = csqrtf((__z - fVar6) * (__z + fVar6) + 1.0);
    fVar1 = fVar1 + __z;
    if ((param_3 != 0) && (fVar1 = ABS(extraout_s1_00 + fVar6), (int)param_2 < 0)) {
      fVar1 = -fVar1;
    }
    fVar1 = clogf(fVar1);
    fVar6 = extraout_s1_01;
  }
LAB_41f3a028:
  fVar1 = ABS(fVar1);
  if ((int)param_1 < 0) {
    fVar1 = -fVar1;
  }
  if (param_3 != 0) {
    param_2 = 1.0;
  }
LAB_41f3a048:
  fVar6 = ABS(fVar6);
  if ((int)param_2 < 0) {
    fVar6 = -fVar6;
  }
  return CONCAT44(fVar6,fVar1);
}
