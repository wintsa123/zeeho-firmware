// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、SBORROW4，使用字符串 "Found invalid index entries, clearing the ind…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c888
// 地址：0x3c888
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0003c888(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int *local_30;

  av_log(param_1,0x18,"Found invalid index entries, clearing the index.\n");
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar2 = *(int **)(param_1 + 0x1c) + *(int *)(param_1 + 0x18);
    local_30 = *(int **)(param_1 + 0x1c);
    do {
      while( true ) {
        piVar3 = local_30 + 1;
        iVar11 = *local_30;
        iVar4 = *(int *)(iVar11 + 0x19c);
        local_30 = piVar3;
        if (iVar4 < 1) break;
        puVar12 = *(uint **)(iVar11 + 0x198);
        iVar10 = 0;
        puVar7 = puVar12;
        do {
          uVar5 = puVar7[1];
          puVar9 = puVar12 + iVar10 * 6;
          puVar8 = puVar7 + 6;
          if ((int)((uVar5 - param_4) - (uint)(*puVar7 < param_3)) < 0 !=
              (SBORROW4(uVar5,param_4) != SBORROW4(uVar5 - param_4,(uint)(*puVar7 < param_3)))) {
            uVar5 = puVar7[1];
            uVar1 = puVar7[2];
            uVar6 = puVar7[3];
            iVar10 = iVar10 + 1;
            *puVar9 = *puVar7;
            puVar9[1] = uVar5;
            puVar9[2] = uVar1;
            puVar9[3] = uVar6;
            uVar5 = puVar7[5];
            puVar9[4] = puVar7[4];
            puVar9[5] = uVar5;
          }
          puVar7 = puVar8;
        } while (puVar12 + iVar4 * 6 != puVar8);
        *(int *)(iVar11 + 0x19c) = iVar10;
        if (piVar3 == piVar2) {
          return;
        }
      }
      *(undefined4 *)(iVar11 + 0x19c) = 0;
    } while (piVar3 != piVar2);
  }
  return;
}
