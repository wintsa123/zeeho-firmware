// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00049778
// 地址：0x49778
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00049778(int *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;

  pfVar3 = (float *)*param_1;
  pfVar9 = (float *)param_1[1];
  pfVar7 = (float *)param_1[2];
  if ((0 < param_6) && (0 < param_5)) {
    pfVar6 = pfVar3 + param_5;
    iVar8 = 0;
    do {
      pfVar2 = pfVar3;
      pfVar4 = pfVar7;
      pfVar5 = pfVar9;
      pbVar1 = param_3;
      do {
        fVar12 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar2 = fVar12 * 0.57735026 + fVar10 * 0.57735026 + fVar11 * 0.57735026;
        pfVar2 = pfVar2 + 1;
        fVar11 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
        *pfVar5 = fVar11 * -0.70710677 + fVar10 * 0.70710677;
        pfVar5 = pfVar5 + 1;
        fVar12 = (float)VectorSignedToFloat((uint)pbVar1[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((uint)pbVar1[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat((uint)*pbVar1,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar4 = fVar12 * -0.8164966 + fVar10 * 0.4082483 + fVar11 * 0.4082483;
        pfVar4 = pfVar4 + 1;
        pbVar1 = pbVar1 + 3;
      } while (pfVar6 != pfVar2);
      iVar8 = iVar8 + 1;
      param_3 = param_3 + param_4;
      pfVar3 = pfVar3 + param_2;
      pfVar9 = pfVar9 + param_2;
      pfVar7 = pfVar7 + param_2;
      pfVar6 = pfVar6 + param_2;
    } while (param_6 != iVar8);
  }
  return;
}
