// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003be20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003a0d8
// 地址：0x3a0d8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003a0d8(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *local_38;

  iVar14 = *(int *)(param_1 + 0x1cc);
  iVar16 = *(int *)(param_1 + 0x78);
  iVar3 = *(int *)(param_1 + 0x70);
  if (0 < param_4) {
    piVar15 = (int *)(param_3 + -4);
    piVar8 = param_2 + param_4;
    do {
      piVar15 = piVar15 + 1;
      FUN_0003be20(*piVar15,iVar3);
      iVar9 = *(int *)(iVar14 + 0x30);
      if ((0 < iVar16) && (iVar11 = iVar9 * 0x40, iVar3 != 0)) {
        if (iVar16 == 1) {
          uVar10 = 0;
          pbVar6 = (byte *)*param_2;
          iVar17 = **(int **)(iVar14 + 0x18);
          pcVar4 = (char *)(*piVar15 + -1);
          iVar12 = *(int *)(iVar14 + 0x34);
          pbVar5 = pbVar6;
          do {
            iVar13 = uVar10 * 4;
            pbVar7 = pbVar5 + 1;
            pcVar4 = pcVar4 + 1;
            uVar10 = uVar10 + 1 & 0xf;
            *pcVar4 = *pcVar4 + *(char *)((uint)*pbVar5 + iVar17 +
                                         *(int *)(iVar12 + iVar13 + iVar11));
            pbVar5 = pbVar7;
          } while (pbVar6 + iVar3 != pbVar7);
        }
        else {
          iVar12 = 0;
          local_38 = (int *)(iVar14 + 0x34);
          do {
            iVar13 = *piVar15;
            uVar10 = 0;
            iVar18 = *(int *)(*(int *)(iVar14 + 0x18) + iVar12 * 4);
            pcVar4 = (char *)(iVar13 + -1);
            pbVar5 = (byte *)(*param_2 + iVar12);
            iVar17 = *local_38;
            do {
              iVar1 = uVar10 * 4;
              bVar2 = *pbVar5;
              pcVar4 = pcVar4 + 1;
              pbVar5 = pbVar5 + iVar16;
              uVar10 = uVar10 + 1 & 0xf;
              *pcVar4 = *(char *)((uint)bVar2 + iVar18 + *(int *)(iVar17 + iVar1 + iVar11)) +
                        *pcVar4;
            } while ((char *)(iVar13 + iVar3 + -1) != pcVar4);
            iVar12 = iVar12 + 1;
            local_38 = local_38 + 1;
          } while (iVar16 != iVar12);
        }
      }
      param_2 = param_2 + 1;
      *(uint *)(iVar14 + 0x30) = iVar9 + 1U & 0xf;
    } while (param_2 != piVar8);
  }
  return;
}
