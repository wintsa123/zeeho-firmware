// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ad14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b4e8
// 地址：0x3b4e8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003b4e8(int param_1,int *param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *local_34;

  iVar2 = *(int *)(param_1 + 0x70);
  iVar12 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  if ((0 < param_4) && (iVar2 != 0)) {
    local_34 = (undefined4 *)(param_3 + -4);
    piVar13 = param_2;
    do {
      piVar14 = piVar13 + 1;
      local_34 = local_34 + 1;
      iVar6 = *piVar13 + 3;
      pcVar11 = (char *)*local_34 + iVar2;
      pcVar7 = (char *)*local_34;
      do {
        while( true ) {
          uVar4 = (uint)(*(byte *)(iVar6 + -1) >> 3);
          uVar9 = (uint)(*(byte *)(iVar6 + -3) >> 3);
          uVar3 = (uint)(*(byte *)(iVar6 + -2) >> 2);
          iVar10 = *(int *)(iVar12 + uVar9 * 4);
          iVar5 = uVar4 * 2 + uVar3 * 0x40;
          sVar1 = *(short *)(iVar10 + iVar5);
          if (sVar1 == 0) break;
          pcVar8 = pcVar7 + 1;
          *pcVar7 = (char)sVar1 + -1;
          iVar6 = iVar6 + 3;
          pcVar7 = pcVar8;
          if (pcVar8 == pcVar11) goto joined_r0x0003b57c;
        }
        iVar6 = iVar6 + 3;
        FUN_0003ad14(param_1,uVar9,uVar3,uVar4);
        pcVar8 = pcVar7 + 1;
        *pcVar7 = *(char *)(iVar10 + iVar5) + -1;
        pcVar7 = pcVar8;
      } while (pcVar8 != pcVar11);
joined_r0x0003b57c:
      piVar13 = piVar14;
    } while (param_2 + param_4 != piVar14);
  }
  return;
}
