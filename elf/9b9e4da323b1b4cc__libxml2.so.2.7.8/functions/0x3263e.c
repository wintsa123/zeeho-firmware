// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003268c、LAB_000326a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003263e
// 地址：0x3263e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003263e(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  piVar5 = *(int **)(param_1 + 0x24);
  if (piVar5 != (int *)0x0) {
    iVar2 = piVar5[3];
    iVar7 = piVar5[4] - iVar2;
    if (-1 < iVar7) {
      iVar1 = *(int *)(param_1 + 0xcc);
      if (*(int *)(param_1 + 0xcc) < iVar7) {
        iVar1 = iVar7;
      }
      if (*piVar5 == 0) {
        iVar6 = piVar5[6];
      }
      else {
        piVar5 = *(int **)(*piVar5 + 0x10);
        iVar2 = *piVar5;
        iVar6 = piVar5[1];
      }
      if (param_4 == 0) {
        if (param_3 != 0) {
          iVar6 = iVar6 + -1;
        }
      }
      else {
        iVar6 = iVar6 + -2;
      }
      pbVar4 = (byte *)(iVar2 + iVar1);
      for (; iVar1 < iVar6; iVar1 = iVar1 + 1) {
        pbVar3 = pbVar4 + 1;
        if (*pbVar4 == param_2) {
          if (param_4 == 0) {
            if (param_3 == 0) goto LAB_0003268c;
            bVar8 = *pbVar3 == param_3;
          }
          else {
            if (*pbVar3 != param_3) goto LAB_000326a2;
            bVar8 = pbVar4[2] == param_4;
          }
          if (bVar8) {
LAB_0003268c:
            *(undefined4 *)(param_1 + 0xcc) = 0;
            return iVar1 - iVar7;
          }
        }
LAB_000326a2:
        pbVar4 = pbVar3;
      }
      *(int *)(param_1 + 0xcc) = iVar1;
    }
  }
  return -1;
}
