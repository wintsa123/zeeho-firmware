// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、LZCOUNT，操作全局量 DAT_000bc388、LAB_0005ac68，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005ab0c
// 地址：0x5ab0c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0005ab0c(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;

  pbVar6 = param_3 + param_4 + -1;
  if (param_2 < 1) {
    *param_3 = 0;
    return 0;
  }
  iVar7 = 0;
  pbVar4 = param_3;
  do {
    uVar1 = avio_r8(param_1);
    if (((uint)(pbVar4 < pbVar6) & ~uVar1 >> 7) == 0) {
      pbVar8 = pbVar4;
      if (pbVar4 < pbVar6) {
        uVar1 = *(uint *)(&DAT_000bc388 + ((uVar1 & 0xff) - 0x80) * 4);
        if (uVar1 < 0x80) {
          *pbVar4 = (byte)uVar1;
          pbVar8 = pbVar4 + 1;
        }
        else {
          uVar3 = (0x23U - LZCOUNT(uVar1 | 1)) / 5;
          uVar9 = (uVar3 - 1) * 6;
          pbVar8 = pbVar4 + 1;
          *pbVar4 = -(char)(0x100 >> (uVar3 & 0xff)) | (byte)(uVar1 >> (uVar9 & 0xff));
          uVar3 = uVar9 - 6;
          if (pbVar8 < pbVar6) {
            pbVar8 = pbVar4 + 2;
            pbVar4[1] = (byte)(uVar1 >> (uVar3 & 0xff)) & 0x3f | 0x80;
            if (5 < (int)uVar3) {
              if (pbVar6 <= pbVar8) goto LAB_0005ac68;
              pbVar8 = pbVar4 + 3;
              pbVar4[2] = (byte)(uVar1 >> (uVar9 - 0xc & 0xff)) & 0x3f | 0x80;
              if (5 < (int)(uVar9 - 0xc)) {
                pbVar5 = pbVar8;
                if (pbVar6 <= pbVar8) goto LAB_0005ac70;
                pbVar8 = pbVar4 + 4;
                pbVar4[3] = (byte)(uVar1 >> (uVar9 - 0x12 & 0xff)) & 0x3f | 0x80;
                if (5 < (int)(uVar9 - 0x12)) {
                  pbVar2 = pbVar8;
                  pbVar5 = pbVar8;
                  if (pbVar8 < pbVar6) {
                    pbVar2 = (byte *)(uVar1 >> (uVar9 - 0x18 & 0xff) & 0x3f | 0xffffff80);
                    pbVar5 = pbVar4;
                  }
                  if (pbVar8 < pbVar6) {
                    pbVar5[4] = (byte)pbVar2;
                    pbVar5 = pbVar5 + 5;
                  }
                  goto LAB_0005ac28;
                }
              }
            }
          }
          else if (5 < (int)uVar3) {
LAB_0005ac68:
            pbVar5 = pbVar8;
            if (5 < (int)(uVar9 - 0xc)) {
LAB_0005ac70:
              pbVar8 = pbVar5;
              if (5 < (int)(uVar9 - 0x12)) {
LAB_0005ac28:
                pbVar8 = pbVar5;
                if ((5 < (int)(uVar9 - 0x18)) && (pbVar5 < pbVar6)) {
                  pbVar8 = pbVar5 + 1;
                  *pbVar5 = (byte)(uVar1 >> (uVar9 - 0x1e & 0xff)) & 0x3f | 0x80;
                  if ((uVar9 - 0x1e == 6) && (pbVar8 < pbVar6)) {
                    pbVar8 = pbVar5 + 2;
                    pbVar5[1] = (byte)uVar1 & 0x3f | 0x80;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      *pbVar4 = (byte)uVar1;
      pbVar8 = pbVar4 + 1;
    }
    iVar7 = iVar7 + 1;
    pbVar4 = pbVar8;
    if (iVar7 == param_2) {
      *pbVar8 = 0;
      return (int)pbVar8 - (int)param_3;
    }
  } while( true );
}
