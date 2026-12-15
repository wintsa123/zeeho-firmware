// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba98、FUN_0008b934、FUN_00097610、FUN_00055970、FUN_00056a40，操作全局量 DAT_000b13b4、DAT_000b13b5，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056ae0
// 地址：0x56ae0
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00056ae0(char *param_1,uint param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;

  puVar6 = &DAT_000b13b4;
  if (param_3 == (int *)0x0) {
    puVar6 = &DAT_000b13b5;
  }
  pcVar3 = (char *)FUN_0008ba98(param_1,puVar6);
  if (pcVar3 != (char *)0x0) {
    pcVar10 = pcVar3;
    pcVar12 = param_1;
    if ((int)(param_2 << 0x1f) < 0) {
      iVar13 = (int)pcVar3 - (int)param_1;
      iVar4 = FUN_0008b934();
      iVar2 = DAT_000d9ac4;
      iVar4 = iVar4 + iVar13 + 1;
      if ((param_2 & 8) == 0) {
        if ((int)(param_2 << 0x1b) < 0) {
          pcVar3 = (char *)FUN_00097610();
        }
        else {
          pcVar3 = (char *)FUN_00055970(iVar4);
        }
      }
      else {
        iVar8 = *(int *)(DAT_000d9ac4 + 4);
        pcVar3 = (char *)FUN_00056a40(iVar4,DAT_000d9b94);
        pcVar10 = param_1 + (*(int *)(iVar2 + 4) - iVar8) + iVar13;
        pcVar12 = param_1 + (*(int *)(iVar2 + 4) - iVar8);
      }
      param_1 = pcVar3;
      if (iVar13 == 0) {
      }
      else {
        pcVar3 = (char *)FUN_0008f5c0(pcVar3,pcVar12,iVar13);
      }
    }
    uVar11 = param_2 & 2;
    uVar9 = uVar11;
    while (cVar1 = *pcVar10, cVar1 != '\0') {
      pcVar7 = pcVar10 + 1;
      if (cVar1 == -0x78) {
        uVar9 = uVar11;
      }
      else {
        if (cVar1 == '\\') {
          uVar9 = 0;
        }
        else if (cVar1 == -0x7f) {
          pcVar5 = pcVar3;
          if ((uVar9 != 0) &&
             (((byte)pcVar10[1] - 0x5b < 4 ||
              ((uVar9 = (byte)pcVar10[1] - 0x21 & 0xff, uVar9 < 0x1f &&
               ((int)((0x40001201U >> uVar9) << 0x1f) < 0)))))) {
            pcVar5 = pcVar3 + 1;
            *pcVar3 = '\\';
          }
          pcVar3 = pcVar5;
          pcVar10 = pcVar7;
          uVar9 = uVar11;
        }
        else if ((param_3 == (int *)0x0) || (pcVar10 != pcVar12 + *param_3)) {
          uVar9 = uVar11;
        }
        else {
          *param_3 = (int)pcVar3 - (int)param_1;
          uVar11 = 0;
          param_3 = (int *)0x0;
          uVar9 = 0;
        }
        pcVar7 = pcVar10 + 1;
        *pcVar3 = *pcVar10;
        pcVar3 = pcVar3 + 1;
      }
      pcVar10 = pcVar7;
    }
    *pcVar3 = '\0';
    if ((param_2 & 8) != 0) {
      DAT_000d9b94 = pcVar3 + 1;
    }
  }
  return param_1;
}
