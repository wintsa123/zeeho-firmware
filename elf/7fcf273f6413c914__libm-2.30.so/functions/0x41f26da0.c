// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 LAB_41f26e5a、LAB_41f26f08，根据条件分支处理，返回处理结果。
// 名称：FUN_41f26da0
// 地址：0x41f26da0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f26da0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  double in_d0;
  double dVar5;
  double dVar6;
  double dVar7;
  double in_d20;
  double dVar8;

  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  if ((int)uVar4 < 0x3fda827a) {
    uVar1 = uVar4 & 0x7fffffff;
    if (0x3fefffff < uVar1) {
      if (in_d0 == -1.0) {
        in_d0 = 0.0;
      }
      else {
        in_d0 = (in_d0 - in_d0) / (in_d0 - in_d0);
      }
      goto LAB_41f26e5a;
    }
    if (uVar1 < 0x3e200000) {
      if (0x3c8fffff < uVar1) {
        in_d0 = in_d0 - in_d0 * in_d0 * 0.5;
      }
      goto LAB_41f26e5a;
    }
    if (uVar4 + 0x402d413c < 0x402d413d) goto LAB_41f26f08;
    iVar3 = 0;
    dVar5 = in_d0 * 0.5 * in_d0;
LAB_41f26df2:
    dVar8 = in_d0 / (in_d0 + 2.0);
    dVar7 = dVar8 * dVar8;
    dVar6 = dVar7 * dVar7;
    dVar6 = dVar7 * 0.6666666666666735 + (dVar7 * 0.2857142874366239 + 0.3999999999940942) * dVar6 +
            (dVar7 * 0.1818357216161805 + 0.22222198432149784) * dVar6 * dVar6 +
            (dVar7 * 0.14798198605116586 + 0.15313837699209373) * dVar6 * dVar6 * dVar6;
    if (iVar3 != 0) {
      dVar7 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      return SUB84(dVar7 * 0.6931471803691238 -
                   ((dVar5 - (in_d20 + dVar7 * 1.9082149292705877e-10 + (dVar6 + dVar5) * dVar8)) -
                   in_d0),0);
    }
    dVar5 = dVar5 - (dVar6 + dVar5) * dVar8;
  }
  else {
    if (0x7fefffff < (int)uVar4) {
      in_d0 = in_d0 + in_d0;
      goto LAB_41f26e5a;
    }
    if ((int)uVar4 < 0x43400000) {
LAB_41f26f08:
      dVar5 = in_d0 + 1.0;
      uVar4 = (uint)((ulonglong)dVar5 >> 0x20);
      iVar3 = ((int)uVar4 >> 0x14) + -0x3ff;
      if (iVar3 < 1) {
        dVar6 = in_d0 - (dVar5 - 1.0);
      }
      else {
        dVar6 = 1.0 - (dVar5 - in_d0);
      }
      in_d20 = dVar6 / dVar5;
      in_d0 = dVar5;
    }
    else {
      in_d20 = 0.0;
      iVar3 = ((int)uVar4 >> 0x14) + -0x3ff;
    }
    uVar4 = uVar4 & 0xfffff;
    if (uVar4 < 0x6a09e) {
      uVar2 = uVar4 | 0x3ff00000;
      uVar1 = uVar4;
    }
    else {
      iVar3 = iVar3 + 1;
      uVar1 = (int)(0x100000 - uVar4) >> 2;
      uVar2 = uVar4 | 0x3fe00000;
    }
    in_d0 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)) - 1.0;
    dVar5 = in_d0 * 0.5 * in_d0;
    if (uVar1 != 0) goto LAB_41f26df2;
    if (in_d0 == 0.0) {
      in_d0 = 0.0;
      if (iVar3 != 0) {
        dVar5 = (double)VectorSignedToFloat(iVar3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        return SUB84(in_d20 + dVar5 * 1.9082149292705877e-10 + dVar5 * 0.6931471803691238,0);
      }
      goto LAB_41f26e5a;
    }
    dVar5 = (1.0 - in_d0 * 0.6666666666666666) * dVar5;
    if (iVar3 != 0) {
      dVar6 = (double)VectorSignedToFloat(iVar3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      return SUB84(dVar6 * 0.6931471803691238 -
                   ((dVar5 - (in_d20 + dVar6 * 1.9082149292705877e-10)) - in_d0),0);
    }
  }
  in_d0 = in_d0 - dVar5;
LAB_41f26e5a:
  return SUB84(in_d0,0);
}
