// 功能：实现 erfcl：处理相关业务逻辑；调用 VectorSignedToFloat、ABS、expf64、coprocessor_movefromRt，操作全局量 LAB_41f267c8，根据条件分支处理，读写参数对象字段。
// 名称：erfcl
// 地址：0x41f26458
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double erfcl(double param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;

  uVar3 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = uVar3 & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    dVar4 = (double)VectorSignedToFloat((uVar3 >> 0x1f) << 1,(byte)(in_fpscr >> 0x16) & 3);
    return dVar4 + 1.0 / param_1;
  }
  if (uVar1 < 0x3feb0000) {
    if (uVar1 < 0x3c700000) {
      return 1.0 - param_1;
    }
    dVar4 = param_1 * param_1;
    dVar6 = dVar4 * dVar4;
    dVar4 = (dVar4 * -0.3250421072470015 + 0.12837916709551256 +
             (dVar4 * -0.005770270296489442 - 0.02848174957559851) * dVar6 +
            dVar6 * dVar6 * -2.3763016656650163e-05) /
            (dVar4 * 0.39791722395915535 + 1.0 +
             (dVar4 * 0.005081306281875766 + 0.0650222499887673) * dVar6 +
            (dVar4 * -3.960228278775368e-06 + 0.00013249473800432164) * dVar6 * dVar6);
    if ((int)uVar3 < 0x3fd00000) {
      return 1.0 - (param_1 + param_1 * dVar4);
    }
    return 0.5 - ((param_1 - 0.5) + param_1 * dVar4);
  }
  if (uVar1 < 0x3ff40000) {
    dVar4 = ABS(param_1) - 1.0;
    dVar5 = dVar4 * dVar4;
    dVar7 = dVar5 * dVar5;
    dVar6 = (dVar4 * 0.41485611868374833 - 0.0023621185607526594) +
            (dVar4 * 0.31834661990116175 - 0.3722078760357013) * dVar5 +
            (dVar4 * 0.035478304325618236 - 0.11089469428239668) * dVar7 +
            dVar5 * dVar7 * -0.002166375594868791;
    dVar4 = dVar4 * 0.10642088040084423 + 1.0 +
            (dVar4 * 0.07182865441419627 + 0.540397917702171) * dVar5 +
            (dVar4 * 0.01363708391202905 + 0.12617121980876164) * dVar7 +
            dVar5 * dVar7 * 0.011984499846799107;
    if ((longlong)param_1 < 0) {
      return dVar6 / dVar4 + 0.8450629115104675 + 1.0;
    }
    return 0.15493708848953247 - dVar6 / dVar4;
  }
  if (uVar1 < 0x403c0000) {
    dVar4 = ABS(param_1);
    dVar6 = 1.0 / (param_1 * param_1);
    if (uVar1 < 0x4006db6d) {
      dVar7 = dVar6 * dVar6;
      dVar8 = dVar7 * dVar7;
      dVar5 = (dVar6 * -0.6938585727071818 - 0.009864944034847148) +
              (dVar6 * -62.375332450326006 - 10.558626225323291) * dVar7 +
              (dVar6 * -184.60509290671104 - 162.39666946257347) * dVar8 +
              (dVar6 * -9.814329344169145 - 81.2874355063066) * dVar7 * dVar8;
      dVar6 = dVar6 * 19.651271667439257 + 1.0 +
              (dVar6 * 434.56587747522923 + 137.65775414351904) * dVar7 +
              (dVar6 * 429.00814002756783 + 645.3872717332679) * dVar8 +
              (dVar6 * 6.570249770319282 + 108.63500554177944) * dVar7 * dVar8 +
              dVar8 * dVar8 * -0.0604244152148581;
    }
    else {
      if (((uint)(0x4017ffff < uVar1) & uVar3 >> 0x1f) != 0) goto LAB_41f267c8;
      dVar7 = dVar6 * dVar6;
      dVar8 = dVar7 * dVar7;
      dVar5 = (dVar6 * -0.799283237680523 - 0.0098649429247001) +
              (dVar6 * -160.63638485582192 - 17.757954917754752) * dVar7 +
              (dVar6 * -1025.0951316110772 - 637.5664433683896) * dVar8 +
              dVar7 * dVar8 * -483.5191916086514;
      dVar6 = dVar6 * 30.33806074348246 + 1.0 +
              (dVar6 * 1536.729586084437 + 325.7925129965739) * dVar7 +
              (dVar6 * 2553.0504064331644 + 3199.8582195085955) * dVar8 +
              (dVar6 * -22.44095244658582 + 474.52854120695537) * dVar7 * dVar8;
    }
    dVar7 = (double)((ulonglong)dVar4 & 0xffffffff00000000);
    dVar8 = expf64(-(dVar7 * dVar7) + -0.5625);
    dVar6 = expf64(dVar5 / dVar6 + (dVar7 - dVar4) * (dVar4 + dVar7));
    if (uVar3 == 0 || (longlong)param_1 < 0) {
      dVar4 = 2.0 - (dVar8 * dVar6) / dVar4;
    }
    else {
      dVar4 = (dVar8 * dVar6) / dVar4;
      if (dVar4 == 0.0) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
      }
    }
  }
  else {
    if (uVar3 != 0 && -1 < (longlong)param_1) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
      return 0.0;
    }
LAB_41f267c8:
    dVar4 = 2.0;
  }
  return dVar4;
}
