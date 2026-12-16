// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00299768，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00299678
// 地址：0x299678
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00299678(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  uint uVar9;
  byte *pbVar10;
  char *local_40;
  int local_3c;
  int local_38;
  uint local_34;

  if ((0 < (int)param_9) && (0 < param_8)) {
    pbVar10 = (byte *)(param_8 + -1 + param_3);
    local_38 = -param_3;
    local_34 = 0;
    local_40 = param_1;
    local_3c = param_3;
    do {
      iVar6 = 0;
      pbVar7 = (byte *)(local_3c + -1);
      pcVar1 = local_40;
      do {
        while( true ) {
          pbVar5 = pbVar7 + local_38 + 1;
          pbVar7 = pbVar7 + 1;
          uVar2 = (uint)*pbVar7;
          iVar4 = *(byte *)(param_6 + iVar6) - 0x80;
          iVar3 = *(byte *)(param_5 + iVar6) - 0x80;
          uVar9 = uVar2 + (iVar4 * 0x166e9 + 0x8000 >> 0x10);
          cVar8 = (char)uVar9;
          if ((uVar9 & 0xffffff00) != 0) {
            cVar8 = (char)((int)-uVar9 >> 0x1f);
          }
          *pcVar1 = cVar8;
          uVar9 = uVar2 + (iVar3 * -0x581a + iVar4 * -0xb6d2 + 0x8000 >> 0x10);
          cVar8 = (char)uVar9;
          if ((uVar9 & 0xffffff00) != 0) {
            cVar8 = (char)((int)-uVar9 >> 0x1f);
          }
          pcVar1[1] = cVar8;
          uVar2 = uVar2 + (iVar3 * 0x1c5a2 + 0x8000 >> 0x10);
          if ((uVar2 & 0xffffff00) == 0) break;
          pcVar1[2] = (char)((int)-uVar2 >> 0x1f);
          iVar6 = iVar6 + ((uint)pbVar5 & 1);
          pcVar1 = pcVar1 + 3;
          if (pbVar10 == pbVar7) goto LAB_00299768;
        }
        pcVar1[2] = (char)uVar2;
        iVar6 = iVar6 + ((uint)pbVar5 & 1);
        pcVar1 = pcVar1 + 3;
      } while (pbVar10 != pbVar7);
LAB_00299768:
      uVar2 = local_34 + 1;
      local_40 = local_40 + param_2;
      local_3c = local_3c + param_4;
      pbVar10 = pbVar10 + param_4;
      iVar6 = param_7 * (local_34 & 1);
      local_38 = local_38 - param_4;
      param_5 = param_5 + iVar6;
      param_6 = param_6 + iVar6;
      local_34 = uVar2;
    } while (param_9 != uVar2);
  }
  return;
}
