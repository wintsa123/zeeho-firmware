// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004ac00、ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004ae10
// 地址：0x4ae10
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004ae10(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  iVar12 = param_1[0xd];
  if (iVar12 != 0) {
    iVar1 = param_1[3];
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *param_1;
      iVar6 = param_1[1];
      iVar8 = param_1[0xc];
      if (iVar3 + iVar6 != -1) {
        iVar11 = 0;
        while( true ) {
          piVar9 = *(int **)(iVar1 + iVar11 * 4);
          if (piVar9 != (int *)0x0) {
            do {
              piVar7 = (int *)*piVar9;
              piVar4 = (int *)piVar9[1];
              piVar2 = *(int **)(iVar8 + 8);
              piVar10 = (int *)piVar9[2];
              piVar9[2] = 0;
              *piVar4 = (int)piVar7;
              piVar7[1] = (int)piVar4;
              if (piVar7 == piVar9) {
                *(undefined4 *)(iVar8 + 8) = 0;
              }
              else if (piVar2 == piVar9) {
                *(int **)(iVar8 + 8) = piVar7;
              }
              pcVar5 = (code *)param_1[5];
              *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
              iVar1 = (*pcVar5)(piVar9,param_1);
              pcVar5 = (code *)param_1[8];
              *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) - iVar1;
              (*pcVar5)(piVar9,param_1);
              piVar9 = piVar10;
            } while (piVar10 != (int *)0x0);
            iVar1 = param_1[3];
          }
          *(undefined4 *)(iVar1 + iVar11 * 4) = 0;
          if (iVar3 + iVar6 == iVar11) break;
          iVar11 = iVar11 + 1;
        }
      }
      FUN_0004ac00(param_1);
      iVar3 = param_1[3];
    }
    ft_mem_free(iVar12,iVar3);
    param_1[3] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[0xd] = 0;
  }
  return;
}
