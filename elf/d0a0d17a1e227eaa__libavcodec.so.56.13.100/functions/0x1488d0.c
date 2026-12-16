// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_001488d0
// 地址：0x1488d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001488d0(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int local_44;
  byte *local_40;
  int local_2c;

  pcVar10 = (char *)(param_5 + -1);
  local_40 = param_1;
  do {
    pcVar10 = pcVar10 + 1;
    iVar11 = (int)*pcVar10;
    if (-1 < iVar11) {
      iVar1 = -iVar11;
      local_44 = 4;
      pbVar3 = local_40;
      do {
        uVar2 = (uint)pbVar3[-1];
        uVar5 = (uint)*pbVar3;
        iVar6 = uVar2 - uVar5;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar6 < param_3) {
          uVar7 = (uint)pbVar3[-2];
          iVar6 = uVar7 - uVar2;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 < param_4) {
            uVar8 = (uint)pbVar3[1];
            iVar6 = uVar8 - uVar5;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar6 < param_4) {
              iVar6 = pbVar3[-3] - uVar2;
              if (iVar6 < 0) {
                iVar6 = -iVar6;
              }
              iVar12 = iVar11;
              if (iVar6 < param_4) {
                if (iVar11 != 0) {
                  iVar12 = ((uint)pbVar3[-3] + (uVar2 + uVar5 + 1 >> 1) >> 1) - uVar7;
                  iVar6 = iVar1;
                  if ((iVar1 <= iVar12) && (iVar6 = iVar12, iVar11 <= iVar12)) {
                    iVar6 = iVar11;
                  }
                  pbVar3[-2] = (char)iVar6 + pbVar3[-2];
                }
                iVar12 = iVar11 + 1;
              }
              iVar6 = pbVar3[2] - uVar5;
              if (iVar6 < 0) {
                iVar6 = -iVar6;
              }
              if (iVar6 < param_4) {
                if (iVar11 != 0) {
                  iVar6 = ((uint)pbVar3[2] + (uVar2 + uVar5 + 1 >> 1) >> 1) - uVar8;
                  local_2c = iVar1;
                  if ((iVar1 <= iVar6) && (local_2c = iVar6, iVar11 <= iVar6)) {
                    local_2c = iVar11;
                  }
                  pbVar3[1] = (char)local_2c + pbVar3[1];
                }
                iVar12 = iVar12 + 1;
              }
              iVar9 = -iVar12;
              iVar6 = (int)((uVar7 - uVar8) + (uVar5 - uVar2) * 4 + 4) >> 3;
              if ((-iVar6 == iVar12 || iVar9 < iVar6) && (iVar9 = iVar6, iVar12 <= iVar6)) {
                iVar9 = iVar12;
              }
              uVar2 = uVar2 + iVar9;
              if ((uVar2 & 0xffffff00) != 0) {
                uVar2 = (int)-uVar2 >> 0x1f;
              }
              pbVar3[-1] = (byte)uVar2;
              if ((uVar5 - iVar9 & 0xffffff00) == 0) {
                bVar4 = (byte)(uVar5 - iVar9);
              }
              else {
                bVar4 = (byte)((int)(iVar9 - uVar5) >> 0x1f);
              }
              *pbVar3 = bVar4;
            }
          }
        }
        pbVar3 = pbVar3 + param_2;
        local_44 = local_44 + -1;
      } while (local_44 != 0);
    }
    local_40 = local_40 + param_2 * 4;
  } while ((char *)(param_5 + 3) != pcVar10);
  return;
}
