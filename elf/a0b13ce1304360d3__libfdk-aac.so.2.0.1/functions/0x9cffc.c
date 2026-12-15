// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_0009d068，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009cffc
// 地址：0x9cffc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009cffc(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar5;
  int *piVar4;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;

  pbVar6 = (byte *)param_1[2];
  uVar9 = (uint)*pbVar6;
  if (uVar9 == 0) {
    iVar1 = 0;
  }
  else {
    piVar11 = (int *)(param_4 + -4);
    pbVar3 = pbVar6 + uVar9;
    piVar10 = (int *)(param_5 + -4);
    iVar1 = 0;
    do {
      while( true ) {
        pbVar6 = pbVar6 + 1;
        if (*pbVar6 == 0) break;
        iVar12 = (uint)*pbVar6 + iVar1;
        iVar7 = 0;
        iVar8 = 0;
        piVar2 = (int *)(iVar1 * 4 + param_3);
        piVar4 = (int *)(param_2 + iVar1 * 4);
        do {
          piVar5 = piVar4 + 1;
          iVar8 = iVar8 + *piVar4;
          iVar7 = iVar7 + *piVar2;
          piVar2 = piVar2 + 1;
          piVar4 = piVar5;
        } while (piVar5 != (int *)(param_2 + iVar12 * 4));
        piVar11 = piVar11 + 1;
        *piVar11 = iVar8;
        piVar10 = piVar10 + 1;
        *piVar10 = iVar7;
        iVar1 = iVar12;
        if (pbVar6 == pbVar3) goto LAB_0009d068;
      }
      piVar11 = piVar11 + 1;
      *piVar11 = 0;
      piVar10 = piVar10 + 1;
      *piVar10 = 0;
    } while (pbVar6 != pbVar3);
  }
LAB_0009d068:
  if ((int)uVar9 < *param_1) {
    memcpy((void *)(param_4 + uVar9 * 4),(void *)(param_2 + iVar1 * 4),(*param_1 - uVar9) * 4);
    memcpy((void *)(param_5 + uVar9 * 4),(void *)(param_3 + iVar1 * 4),(param_1[1] - uVar9) * 4);
    return;
  }
  return;
}
