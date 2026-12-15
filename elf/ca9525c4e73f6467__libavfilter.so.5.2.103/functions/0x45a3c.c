// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045a3c
// 地址：0x45a3c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00045a3c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;

  dVar11 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar6 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar4 = (byte *)(param_1 + -1);
      pbVar8 = (byte *)(param_3 + -1);
      pcVar5 = (char *)(param_5 + -1);
      do {
        pbVar4 = pbVar4 + 1;
        uVar2 = (uint)*pbVar4;
        pbVar8 = pbVar8 + 1;
        bVar1 = *pbVar8;
        uVar7 = (uint)bVar1 * 2;
        dVar9 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = (bVar1 - 0x80) * 2;
        if ((bVar1 & 0x80) == 0) {
          if (uVar2 < uVar7) {
            iVar3 = 0;
          }
          else {
            iVar3 = uVar7 - uVar2;
          }
        }
        else if (iVar3 < (int)uVar2) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar3 - uVar2;
        }
        dVar10 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar9 = dVar9 + dVar10 * dVar11;
        pcVar5 = pcVar5 + 1;
        *pcVar5 = (0.0 < dVar9) * (char)(longlong)dVar9;
      } while (pbVar6 != pbVar4);
      param_8 = param_8 + 1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      pbVar6 = pbVar6 + param_2;
    } while (param_9 != param_8);
  }
  return;
}
