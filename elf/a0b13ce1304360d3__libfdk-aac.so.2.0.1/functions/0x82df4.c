// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00082e36，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00082df4
// 地址：0x82df4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00082df4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  if (param_2 < 0) {
    return 0;
  }
  iVar7 = 0;
  piVar9 = (int *)(param_1 + -4);
  iVar8 = 0;
  do {
    piVar9 = piVar9 + 1;
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = *(int *)(iVar1 + 0x58);
    if (iVar4 == 1) {
      iVar4 = 2;
LAB_00082e36:
      bVar3 = param_2 < iVar7;
      if (*(int *)(iVar1 + 0x5c) <= iVar4) {
        iVar4 = *(int *)(iVar1 + 0x5c);
      }
      if (iVar4 < 1 || bVar3) {
        iVar6 = 0;
      }
      else {
        iVar5 = 0;
        iVar6 = 0;
        do {
          iVar2 = iVar5 + 1;
          iVar5 = 1;
          if (*(int *)(iVar1 + iVar6 * 4) != 0) {
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          }
          bVar3 = param_2 < iVar7;
        } while (iVar2 < iVar4 && !bVar3);
      }
    }
    else {
      if ((iVar4 == 3) || (iVar4 == 0)) {
        iVar4 = 1;
        goto LAB_00082e36;
      }
      iVar6 = 0;
      if (param_2 < iVar7) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    iVar8 = iVar8 + 1;
    if (7 < iVar8) {
      bVar3 = true;
    }
    if (bVar3) {
      if (iVar6 + -1 < 0) {
        return 0;
      }
      iVar7 = *(int *)(iVar1 + (iVar6 + -1) * 4);
      if (iVar7 != 0) {
        iVar7 = iVar7 + 0x3654;
      }
      return iVar7;
    }
  } while( true );
}
