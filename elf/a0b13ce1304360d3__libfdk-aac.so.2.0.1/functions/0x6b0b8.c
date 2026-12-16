// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_0006b228、LAB_0006b23a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b0b8
// 地址：0x6b0b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006b0b8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;

  iVar5 = *(int *)(param_1 + 0x444);
  if (*(int *)(param_2 + 0xb30) == 0) {
    memcpy((void *)(iVar5 + 0x24),(void *)(param_1 + 0x1dc),*(int *)(param_1 + 0x178) << 2);
    memcpy((void *)(iVar5 + 0x94),(void *)(param_1 + 0x24c),*(int *)(param_1 + 0x178) << 2);
    return;
  }
  if (param_3 == 0) {
    iVar9 = *(int *)(param_2 + 4) + 1;
  }
  else {
    iVar9 = *(int *)(param_2 + param_3 * 4 + 4) - *(int *)(param_2 + param_3 * 4);
  }
  iVar9 = iVar9 << 0x18;
  if (iVar9 == 0) {
    iVar3 = 0x7fffffff;
  }
  else {
    iVar3 = (0x40000000 - (iVar9 >> 1)) * 2;
  }
  if (0 < *(int *)(param_1 + 0x178)) {
    iVar4 = 0x238e3900;
    piVar8 = (int *)(param_1 + 0x1d8);
    piVar7 = (int *)(param_1 + 0x248);
    if (*(char *)(param_3 + *(int *)(param_2 + 0xb24) + 9) == '\0') {
      iVar4 = 0x11c71c80;
    }
    piVar13 = (int *)(iVar5 + 0x20);
    piVar12 = (int *)(iVar5 + 0x90);
    piVar1 = piVar8 + *(int *)(param_1 + 0x178);
    do {
      piVar13 = piVar13 + 1;
      iVar10 = *piVar13;
      piVar8 = piVar8 + 1;
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
      for (iVar5 = *piVar8; iVar10 + 0xc90fdb0 < iVar5; iVar5 = iVar5 + -0x1921fb60) {
      }
      for (; iVar5 < iVar10 + -0xc90fdb0; iVar5 = iVar5 + 0x1921fb60) {
      }
      for (; piVar12[1] + 0xc90fdb0 < iVar2; iVar2 = iVar2 + -0x1921fb60) {
      }
      for (; iVar2 < piVar12[1] + -0xc90fdb0; iVar2 = iVar2 + 0x1921fb60) {
      }
      *piVar13 = (int)((ulonglong)((longlong)iVar9 * (longlong)iVar5) >> 0x20) * 2 +
                 (int)((ulonglong)((longlong)iVar3 * (longlong)iVar10) >> 0x20) * 2;
      iVar11 = (int)((ulonglong)((longlong)iVar3 * (longlong)piVar12[1]) >> 0x20) * 2 +
               (int)((ulonglong)((longlong)iVar9 * (longlong)iVar2) >> 0x20) * 2;
      piVar12[1] = iVar11;
      iVar10 = *piVar13;
      iVar11 = ((iVar5 >> 1) - (iVar2 >> 1)) - ((iVar10 >> 1) - (iVar11 >> 1));
      uVar6 = iVar11 * 2;
      if (iVar11 * 2 < 0xc90fdb1) {
        for (; (int)uVar6 < -0xc90fdb0; uVar6 = uVar6 + 0x1921fb60) {
        }
      }
      else {
        do {
          uVar6 = uVar6 + 0xe6de04a0;
        } while (0xc90fdb0 < (int)uVar6);
      }
      if ((int)((ulonglong)((longlong)iVar4 * 0xc90fdb0) >> 0x20) << 1 <
          (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
        *piVar13 = iVar5;
        piVar12[1] = iVar2;
        iVar10 = *piVar13;
      }
      if (iVar10 < 0x1921fb61) {
        if (iVar10 < 0) {
          do {
            iVar10 = iVar10 + 0x1921fb60;
          } while (iVar10 < 0);
          goto LAB_0006b228;
        }
      }
      else {
        do {
          iVar10 = iVar10 + -0x1921fb60;
        } while (0x1921fb60 < iVar10);
LAB_0006b228:
        *piVar13 = iVar10;
      }
      iVar5 = piVar12[1];
      if (iVar5 < 0x1921fb61) {
        if (iVar5 < 0) {
          do {
            iVar5 = iVar5 + 0x1921fb60;
          } while (iVar5 < 0);
          goto LAB_0006b23a;
        }
      }
      else {
        do {
          iVar5 = iVar5 + -0x1921fb60;
        } while (0x1921fb60 < iVar5);
LAB_0006b23a:
        piVar12[1] = iVar5;
      }
      *piVar8 = *piVar13;
      piVar12 = piVar12 + 1;
      *piVar7 = *piVar12;
    } while (piVar8 != piVar1);
  }
  return;
}
