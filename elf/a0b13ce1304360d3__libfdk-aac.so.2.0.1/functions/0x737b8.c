// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000737b8
// 地址：0x737b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000737b8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  byte *local_40;
  int *local_34;
  int *local_30;

  iVar9 = *param_7;
  iVar8 = iVar9;
  if (iVar9 < param_8) {
    iVar8 = param_8;
  }
  *param_7 = iVar8;
  if (0 < param_10) {
    local_40 = (byte *)(param_9 + -1);
    pbVar4 = local_40 + param_10;
    local_30 = (int *)(param_4 + -4);
    iVar13 = 0;
    local_34 = (int *)(param_2 + -4);
    iVar10 = param_12 * 8;
    do {
      local_40 = local_40 + 1;
      uVar5 = (uint)*local_40;
      local_34 = local_34 + 1;
      iVar7 = *local_34;
      local_30 = local_30 + 1;
      iVar1 = *local_30;
      if (iVar13 < (int)uVar5) {
        do {
          if (param_12 < param_11) {
            iVar6 = *(int *)(param_3 + iVar13 * 4);
            piVar2 = (int *)(iVar6 + iVar10);
            piVar11 = (int *)(*(int *)(param_5 + iVar13 * 4) + iVar10);
            piVar12 = (int *)(*(int *)(param_1 + iVar13 * 4) + iVar10);
            do {
              piVar3 = piVar2 + 2;
              *piVar12 = ((int)((ulonglong)((longlong)iVar7 * (longlong)*piVar2) >> 0x20) >>
                         (iVar8 - iVar9 & 0xffU)) +
                         ((int)((ulonglong)((longlong)iVar1 * (longlong)*piVar11) >> 0x20) >>
                         (iVar8 - param_8 & 0xffU)) << (param_6 + 1U & 0xff);
              piVar12[1] = ((int)((ulonglong)((longlong)iVar1 * (longlong)piVar11[1]) >> 0x20) >>
                           (iVar8 - param_8 & 0xffU)) +
                           ((int)((ulonglong)((longlong)iVar7 * (longlong)piVar2[1]) >> 0x20) >>
                           (iVar8 - iVar9 & 0xffU)) << (param_6 + 1U & 0xff);
              piVar2 = piVar3;
              piVar11 = piVar11 + 2;
              piVar12 = piVar12 + 2;
            } while ((int *)(iVar6 + param_11 * 8) != piVar3);
            uVar5 = (uint)*local_40;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)uVar5);
      }
    } while (local_40 != pbVar4);
  }
  return;
}
