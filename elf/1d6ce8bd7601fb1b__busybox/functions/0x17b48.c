// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、CARRY4、VectorSignedToFloat，操作全局量 UNK_000308ff、DAT_000a1090，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017b48
// 地址：0x17b48
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009fd7c) */

double FUN_00017b48(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;

  dVar3 = (double)CONCAT44(param_2,param_1);
  uVar2 = param_2 >> 0x10;
  if (&UNK_000308ff < (undefined *)(param_2 + 0xc0120000)) {
    if (0x7fdf < uVar2 - 0x10) {
      if ((param_1 & 0x7fffffff) == 0 && param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0) {
        return -INFINITY;
      }
      if (param_2 == 0x7ff00000 && param_1 == 0) {
        return dVar3;
      }
      if (((int)(uVar2 << 0x10) < 0) || ((~uVar2 & 0x7ff0) == 0)) {
        dVar3 = (double)CONCAT44(param_2,param_1) - (double)CONCAT44(param_2,param_1);
        return dVar3 / dVar3;
      }
      param_1 = SUB84(dVar3 * 4503599627370496.0,0);
      param_2 = (int)((ulonglong)(dVar3 * 4503599627370496.0) >> 0x20) + 0xfcc00000;
    }
    uVar2 = param_2 + 0xc01a0000;
    iVar1 = ((uVar2 & 0xfffff) >> 0xd) * 0x10;
    dVar3 = (double)CONCAT44(param_2 - (uVar2 & 0xfff00000),param_1) *
            *(double *)(&DAT_000a1090 + iVar1) + -1.0;
    dVar5 = (double)VectorSignedToFloat((int)uVar2 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = *(double *)(&DAT_000a1098 + iVar1) + dVar5 * 0.6931471805598903;
    dVar6 = dVar3 * dVar3;
    dVar8 = dVar3 + dVar4;
    dVar3 = (dVar4 - dVar8) + dVar3 + dVar5 * 5.497923018708371e-14 + dVar6 * -0.5000000000000001 +
            (dVar3 * -0.2499999999622955 + 0.33333333331825593 +
            (dVar3 * -0.16667054827627667 + 0.20000304511814496) * dVar6) * dVar3 * dVar6;
  }
  else {
    if (param_2 == 0x3ff00000 && param_1 == 0) {
      return 0.0;
    }
    dVar3 = dVar3 - 1.0;
    dVar6 = dVar3 * dVar3;
    dVar5 = dVar3 * dVar6;
    dVar4 = (dVar3 + dVar3 * 134217728.0) - dVar3 * 134217728.0;
    dVar7 = dVar4 * dVar4 * -0.5;
    dVar8 = dVar3 + dVar7;
    dVar3 = (dVar3 - dVar8) + dVar7 + (dVar3 - dVar4) * -0.5 * (dVar3 + dVar4) +
            (dVar3 * -0.24999999999998432 + 0.3333333333333352 + dVar6 * 0.19999999999320328 +
            (dVar3 * 0.14285715076560868 + -0.16666666669929706 + dVar6 * -0.12499997863982555 +
            (dVar3 * -0.10000486757818193 + 0.11110712032936046 + dVar6 * 0.09181994006195467 +
            dVar5 * -0.08328363062289341) * dVar5) * dVar5) * dVar5;
  }
  return dVar3 + dVar8;
}
