// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045630
// 地址：0x45630
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00045630(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;

  dVar9 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar6 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar2 = (byte *)(param_1 + -1);
      pbVar4 = (byte *)(param_3 + -1);
      pcVar3 = (char *)(param_5 + -1);
      do {
        pbVar2 = pbVar2 + 1;
        uVar1 = (uint)*pbVar2;
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 < uVar1) {
          iVar5 = 0;
        }
        else {
          iVar5 = *pbVar4 - uVar1;
        }
        dVar7 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = dVar7 + dVar8 * dVar9;
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (0.0 < dVar7) * (char)(longlong)dVar7;
      } while (pbVar6 != pbVar2);
      param_8 = param_8 + 1;
      param_5 = param_5 + param_6;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      pbVar6 = pbVar6 + param_2;
    } while (param_9 != param_8);
  }
  return;
}
