// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010da8、FUN_00010b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001088c
// 地址：0x1088c
// 组件：linear.so
// 反编译器：Ghidra 12.2

int FUN_0001088c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_38;

  pcVar2 = *(code **)(*(int *)(param_1[1] + 0xc) + 4);
  if (pcVar2 == (code *)0x0) {
    local_38 = -0x26;
  }
  else {
    local_38 = (*pcVar2)();
    if (0 < local_38) {
      iVar7 = 0;
      do {
        if (0 < param_3) {
          piVar3 = *(int **)(param_2 + iVar7 * 4);
          piVar6 = piVar3 + param_3 * 0x12;
          do {
            if (*(short *)((int)piVar3 + 0x46) == 1) {
              iVar4 = *piVar3;
              iVar5 = piVar3[1];
              iVar8 = param_1[0xe];
              iVar1 = FUN_00010da8(param_1[9] * iVar5 + param_1[8] * iVar4 + param_1[10],iVar8);
              *piVar3 = iVar1;
              iVar4 = FUN_00010da8(param_1[0xc] * iVar5 + param_1[0xb] * iVar4 + param_1[0xd],iVar8)
              ;
              iVar8 = *param_1;
              piVar3[1] = iVar4;
              iVar5 = *(int *)(iVar8 + 0xc);
              if (iVar5 != 0) {
                if (param_1[0xf] != 0) {
                  iVar1 = FUN_00010b30(iVar5 * iVar1);
                  *piVar3 = iVar1;
                }
              }
              iVar1 = *(int *)(iVar8 + 0x10);
              if (iVar1 != 0) {
                if (param_1[0x10] != 0) {
                  iVar1 = FUN_00010b30(iVar1 * iVar4);
                  piVar3[1] = iVar1;
                }
              }
              iVar1 = FUN_00010b30(param_1[6] * (piVar3[2] + param_1[5]),param_1[7]);
              piVar3[2] = iVar1;
              if (param_1[4] != 0) {
                iVar1 = *piVar3;
                *piVar3 = piVar3[1];
                piVar3[1] = iVar1;
              }
            }
            piVar3 = piVar3 + 0x12;
          } while (piVar3 != piVar6);
        }
        iVar7 = iVar7 + 1;
      } while (local_38 != iVar7);
    }
  }
  return local_38;
}
