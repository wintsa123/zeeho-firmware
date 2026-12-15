// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、VectorAdd，操作全局量 LAB_00017a00、DAT_000a080c，根据条件分支处理，返回处理结果。
// 名称：FUN_00017990
// 地址：0x17990
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009fdc6) */

double FUN_00017990(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;

  uVar2 = (param_2 & 0x7fffffff) >> 0x14;
  dVar3 = (double)CONCAT44(param_2,param_1);
  if (uVar2 - 0x3c9 < 0x3f) {
LAB_00017a00:
    dVar5 = dVar3 * 184.6649652337873 + 6755399441055744.0;
    iVar1 = (SUB84(dVar5,0) & 0x7f) * 0x10;
    dVar4 = dVar3 + (dVar5 - 6755399441055744.0) * -0.005415212348111709 +
            (dVar5 - 6755399441055744.0) * -1.2864023111638346e-14;
    dVar3 = (double)CONCAT44(SUB84(dVar5,0) * 0x2000 + *(int *)(&DAT_000a080c + iVar1),
                             *(undefined4 *)(&DAT_000a0808 + iVar1));
    dVar6 = dVar4 * dVar4;
    dVar4 = dVar4 + *(double *)(&DAT_000a0800 + iVar1) +
            (dVar4 * 0.16666666666665886 + 0.49999999999996786) * dVar6 +
            (dVar4 * 0.008333335853059549 + 0.0416666808410674) * dVar6 * dVar6;
    if (uVar2 == 0) {
      if (((ulonglong)dVar5 & 0x80000000) == 0) {
        dVar3 = (double)VectorAdd(dVar3,0xc0f0000000000000,8);
        dVar3 = (dVar3 + dVar4 * dVar3) * 5.486124068793689e+303;
      }
      else {
        dVar5 = (double)VectorAdd(dVar3,0x3fe0000000000000,8);
        dVar3 = dVar5 + dVar4 * dVar5;
        if ((dVar3 < 1.0) &&
           (dVar3 = ((1.0 - (dVar3 + 1.0)) + dVar3 + (dVar5 - dVar3) + dVar4 * dVar5 + dVar3 + 1.0)
                    - 1.0, dVar3 == 0.0)) {
          dVar3 = 0.0;
        }
        dVar3 = dVar3 * 2.2250738585072014e-308;
      }
    }
    else {
      dVar3 = dVar3 + dVar4 * dVar3;
    }
  }
  else {
    if (-1 < (int)(uVar2 - 0x3c9)) {
      if (uVar2 < 0x409) {
        uVar2 = 0;
        goto LAB_00017a00;
      }
      if (param_2 == 0xfff00000 && param_1 == 0) {
        return 0.0;
      }
      if (uVar2 != 0x7ff) {
        if ((int)param_2 < 0) {
          uVar2 = 0x10000000;
        }
        else {
          uVar2 = 0x70000000;
        }
        return (double)((ulonglong)uVar2 << 0x20) * (double)((ulonglong)uVar2 << 0x20);
      }
    }
    dVar3 = dVar3 + 1.0;
  }
  return dVar3;
}
