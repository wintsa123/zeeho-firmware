// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008f576，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008f524
// 地址：0x8f524
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0008f524(int *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar9;
  int *piVar8;
  int *piVar10;

  if (param_2 < 1) {
    return 0;
  }
  iVar2 = 0;
  piVar10 = (int *)(param_6 + -4);
  piVar8 = param_1;
  do {
    piVar9 = piVar8 + 1;
    iVar5 = 0;
    iVar1 = *piVar8 >> 1;
    piVar6 = param_3;
    do {
      iVar7 = *piVar6;
      iVar4 = iVar1 - (iVar7 >> 1);
      iVar3 = iVar1 - (piVar6[1] >> 1);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar4 < iVar3) goto LAB_0008f576;
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 != param_5 + -1);
    iVar7 = param_3[iVar5];
LAB_0008f576:
    iVar7 = *piVar8 - iVar7;
    piVar10 = piVar10 + 1;
    *piVar10 = iVar5 - param_4;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar2 = iVar2 + (iVar7 >> 6);
    piVar8 = piVar9;
    if (param_1 + param_2 == piVar9) {
      return iVar2;
    }
  } while( true );
}
