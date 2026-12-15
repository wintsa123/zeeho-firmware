// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr、xmlXPathNumberFunction、NAN、ABS、FUN_00066954，操作全局量 LAB_0006d836、DAT_000f72a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d7c8
// 地址：0x6d7c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0006d7c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  int local_1c [2];

  piVar5 = *(int **)(param_1 + 0x10);
  if (piVar5 == (int *)0x0) {
LAB_0006d836:
    xmlXPathErr(param_1,0xb);
  }
  else {
    if (*piVar5 != 3) {
      xmlXPathNumberFunction(param_1,1);
      piVar5 = *(int **)(param_1 + 0x10);
      if ((piVar5 == (int *)0x0) || (*piVar5 != 3)) goto LAB_0006d836;
    }
    iVar3 = xmlXPathNAN._4_4_;
    iVar1 = xmlXPathPINF._4_4_;
    iVar4 = xmlXPathNINF._4_4_;
    dVar6 = *(double *)(piVar5 + 4);
    if (NAN(dVar6)) {
      piVar5[4] = (int)xmlXPathNAN;
      piVar5[5] = iVar3;
    }
    else if (1.79769313486232e+308 < ABS(dVar6)) {
      if (0.0 < dVar6) {
        piVar5[4] = (int)xmlXPathNINF;
        piVar5[5] = iVar4;
        return;
      }
      piVar5[4] = (int)xmlXPathPINF;
      piVar5[5] = iVar1;
    }
    else {
      if (dVar6 != 0.0) {
        *(double *)(piVar5 + 4) = -dVar6;
        return;
      }
      FUN_00066954(local_1c);
      uVar2 = DAT_000f72a4;
      if (local_1c[0] == 0) {
        iVar4 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(iVar4 + 0x10) = DAT_000f72a0;
        *(undefined4 *)(iVar4 + 0x14) = uVar2;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x14) = 0;
      }
    }
  }
  return;
}
