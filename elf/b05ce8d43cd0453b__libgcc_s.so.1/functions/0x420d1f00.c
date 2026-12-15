// 功能：实现 __divdc3：处理相关业务逻辑；调用 ABS、NAN、VectorSignedToFloat，操作全局量 LAB_420d1fac、LAB_420d2094，根据条件分支处理，返回处理结果。
// 名称：__divdc3
// 地址：0x420d1f00
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __divdc3(void)

{
  uint uVar1;
  uint in_fpscr;
  uint uVar2;
  double in_d0;
  double in_d1;
  undefined4 in_s4;
  int in_s5;
  double in_d3;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  dVar4 = ABS((double)CONCAT44(in_s5,in_s4));
  dVar6 = ABS(in_d3);
  if (dVar6 <= dVar4) {
    dVar3 = in_d3 / (double)CONCAT44(in_s5,in_s4);
    dVar7 = (double)CONCAT44(in_s5,in_s4) + in_d3 * dVar3;
    dVar5 = (in_d0 + dVar3 * in_d1) / dVar7;
    dVar7 = (in_d1 - dVar3 * in_d0) / dVar7;
  }
  else {
    dVar3 = (double)CONCAT44(in_s5,in_s4) / in_d3;
    dVar7 = in_d3 + (double)CONCAT44(in_s5,in_s4) * dVar3;
    dVar5 = (in_d1 + in_d0 * dVar3) / dVar7;
    dVar7 = (in_d1 * dVar3 - in_d0) / dVar7;
  }
  if (!NAN(dVar7) || !NAN(dVar5)) goto LAB_420d1fac;
  if ((in_d3 == 0.0 && (double)CONCAT44(in_s5,in_s4) == 0.0) && (!NAN(in_d1) || !NAN(in_d0))) {
    dVar5 = INFINITY;
    if (in_s5 < 0) {
      dVar5 = -INFINITY;
    }
    dVar5 = dVar5 * in_d0;
    goto LAB_420d1fac;
  }
  dVar7 = ABS(in_d0);
  uVar2 = in_fpscr & 0xfffffff | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f;
  if (dVar7 == 1.79769313486232e+308 || SUB41(uVar2 >> 0x1f,0) != NAN(dVar7)) {
    dVar3 = ABS(in_d1);
    uVar2 = in_fpscr & 0xfffffff | (uint)(dVar3 < 1.79769313486232e+308) << 0x1f;
    if (dVar3 != 1.79769313486232e+308 && SUB41(uVar2 >> 0x1f,0) == NAN(dVar3)) goto LAB_420d2094;
  }
  else {
LAB_420d2094:
    uVar2 = uVar2 & 0xfffffff;
    if ((dVar4 <= 1.79769313486232e+308) && (dVar6 <= 1.79769313486232e+308)) {
      uVar1 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f;
      dVar4 = ABS(in_d1);
      dVar6 = (double)VectorSignedToFloat((uint)(dVar7 != 1.79769313486232e+308 &&
                                                SUB41(uVar1 >> 0x1f,0) == NAN(dVar7)),
                                          (byte)(uVar1 >> 0x16) & 3);
      uVar2 = uVar2 | (uint)(dVar4 < 1.79769313486232e+308) << 0x1f;
      dVar6 = ABS(dVar6);
      if ((longlong)in_d0 < 0) {
        dVar6 = -dVar6;
      }
      dVar4 = (double)VectorSignedToFloat((uint)(dVar4 != 1.79769313486232e+308 &&
                                                SUB41(uVar2 >> 0x1f,0) == NAN(dVar4)),
                                          (byte)(uVar2 >> 0x16) & 3);
      dVar4 = ABS(dVar4);
      if ((longlong)in_d1 < 0) {
        dVar4 = -dVar4;
      }
      dVar5 = (in_d3 * dVar4 + (double)CONCAT44(in_s5,in_s4) * dVar6) * INFINITY;
      goto LAB_420d1fac;
    }
  }
  uVar1 = (uint)(dVar4 <= 1.79769313486232e+308);
  if (1.79769313486232e+308 < dVar6) {
    uVar1 = 0;
  }
  if (((uVar1 == 0) && (dVar7 < 1.79769313486232e+308)) &&
     (uVar2 = uVar2 & 0xfffffff | (uint)(ABS(in_d1) == 1.79769313486232e+308) << 0x1e,
     uVar1 = uVar2 | (uint)(1.79769313486232e+308 <= ABS(in_d1)) << 0x1d,
     !(bool)((byte)(uVar1 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))) {
    dVar5 = (double)VectorSignedToFloat(dVar4 <= 1.79769313486232e+308 ^ 1,(byte)(uVar1 >> 0x16) & 3
                                       );
    dVar4 = (double)VectorSignedToFloat(dVar6 <= 1.79769313486232e+308 ^ 1,(byte)(uVar1 >> 0x16) & 3
                                       );
    dVar5 = ABS(dVar5);
    dVar4 = ABS(dVar4);
    if (in_s5 < 0) {
      dVar5 = -dVar5;
    }
    if ((longlong)in_d3 < 0) {
      dVar4 = -dVar4;
    }
    dVar5 = (in_d1 * dVar4 + in_d0 * dVar5) * 0.0;
  }
LAB_420d1fac:
  return SUB84(dVar5,0);
}
