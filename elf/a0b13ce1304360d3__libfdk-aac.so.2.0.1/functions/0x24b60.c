// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00024bfe、LAB_00024bf2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024b60
// 地址：0x24b60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00024b60(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  byte *pbVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;

  iVar5 = *(int *)(param_1 + 0x544);
  if (*(char *)(iVar5 + 0x5014) != '\0') {
    iVar11 = 0;
    psVar12 = (short *)(iVar5 + 0x5154);
    iVar10 = 0;
    do {
      if (*(char *)(iVar5 + 0x5015) != '\0') {
        pbVar3 = (byte *)(param_2 + 0x20fc + iVar11);
        iVar4 = 0;
        psVar6 = (short *)(*(int *)(param_1 + 0x540) + iVar10 * 0x20);
        psVar2 = psVar12;
        pbVar7 = (byte *)(iVar11 + 0x200 + *(int *)(param_1 + 0x540));
        do {
          uVar9 = (uint)*pbVar7;
          if (uVar9 == 0xd) {
            if (*pbVar3 == 0xd) {
LAB_00024bfe:
              sVar1 = *(short *)((-0x21fc - param_2) + (int)pbVar3 * 2);
              sVar8 = *psVar2;
              if (psVar2[0x80] <= *psVar2) {
                sVar8 = psVar2[0x80];
              }
              if (sVar1 <= sVar8) {
                sVar8 = sVar1;
              }
              *psVar6 = sVar8;
            }
            else {
LAB_00024bf2:
              *psVar6 = -0x6e;
            }
          }
          else {
            if (uVar9 < 0xe) {
              if (uVar9 != 0) goto LAB_00024c1a;
            }
            else {
              if (uVar9 - 0xe < 2) {
                if (1 < *pbVar3 - 0xe) goto LAB_00024bf2;
                goto LAB_00024bfe;
              }
LAB_00024c1a:
              if (*pbVar3 != 0 && 2 < *pbVar3 - 0xd) goto LAB_00024bfe;
            }
            *psVar6 = 0;
          }
          iVar4 = iVar4 + 1;
          psVar6 = psVar6 + 1;
          psVar2 = psVar2 + 1;
          pbVar3 = pbVar3 + 1;
          pbVar7 = pbVar7 + 1;
        } while (iVar4 < (int)(uint)*(byte *)(iVar5 + 0x5015));
      }
      iVar10 = iVar10 + 1;
      psVar12 = psVar12 + 0x10;
      iVar11 = iVar11 + 0x10;
    } while (iVar10 < (int)(uint)*(byte *)(iVar5 + 0x5014));
  }
  return;
}
