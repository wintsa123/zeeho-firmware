// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000、0x2000000。
// 名称：FUN_000304cc
// 地址：0x304cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000304cc(int param_1,int param_2,int *param_3,int param_4,undefined4 *param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  int iVar8;

  if (*(int *)(param_2 + 0x9c) == 0) {
    if (0 < param_1) {
      puVar5 = param_5;
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = 0x80000000;
        puVar5 = puVar6;
      } while (param_5 + param_1 != puVar6);
      return;
    }
  }
  else if (0 < param_1) {
    iVar2 = 0;
    bVar1 = true;
    piVar3 = param_3;
    iVar8 = 0;
    do {
      while (piVar4 = piVar3 + 1, *piVar3 == 0) {
        param_5[iVar2] = 0x80000000;
        iVar2 = iVar2 + 1;
        piVar3 = piVar4;
        if (param_3 + param_1 == piVar4) {
          return;
        }
      }
      iVar7 = param_5[iVar2];
      if (iVar7 != -0x80000000) {
        *(int *)(param_6 + iVar2 * 4) = *(int *)(param_4 + iVar2 * 4) + 0x2000000;
      }
      if (!bVar1) {
        iVar8 = iVar7 - iVar8;
        if (iVar8 < 0x3d) {
          if (iVar8 < -0x3c) {
            iVar7 = iVar7 - (iVar8 + 0x3c);
            param_5[iVar2] = iVar7;
          }
        }
        else {
          iVar7 = iVar7 - (iVar8 + -0x3c);
          param_5[iVar2] = iVar7;
        }
      }
      iVar2 = iVar2 + 1;
      bVar1 = false;
      piVar3 = piVar4;
      iVar8 = iVar7;
    } while (param_3 + param_1 != piVar4);
  }
  return;
}
