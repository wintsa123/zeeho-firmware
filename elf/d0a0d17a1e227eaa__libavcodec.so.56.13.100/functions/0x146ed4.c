// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00146ed4
// 地址：0x146ed4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00146ed4(undefined2 *param_1,ushort *param_2,int param_3,int param_4,int param_5,
                 int param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  param_3 = param_3 >> 1;
  iVar7 = param_6 * param_5;
  iVar6 = (8 - param_6) * (8 - param_5);
  iVar5 = param_5 * (8 - param_6);
  param_6 = param_6 * (8 - param_5);
  if (iVar7 == 0) {
    iVar5 = iVar5 + param_6;
    if (iVar5 == 0) {
      if (0 < param_4) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          *param_1 = (short)((int)(iVar6 * (uint)*param_2 + 0x20) >> 6);
          param_1[1] = (short)((int)(iVar6 * (uint)param_2[1] + 0x20) >> 6);
          param_1[2] = (short)((int)(iVar6 * (uint)param_2[2] + 0x20) >> 6);
          puVar1 = param_2 + 3;
          param_2 = param_2 + param_3;
          param_1[3] = (short)((int)(iVar6 * (uint)*puVar1 + 0x20) >> 6);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar5);
        return;
      }
    }
    else {
      iVar7 = param_3;
      if (param_6 == 0) {
        iVar7 = 1;
      }
      if (0 < param_4) {
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          *param_1 = (short)((int)(iVar6 * (uint)*param_2 + iVar5 * (uint)param_2[iVar7] + 0x20) >>
                            6);
          param_1[1] = (short)((int)(iVar6 * (uint)param_2[1] + iVar5 * (uint)param_2[iVar7 + 1] +
                                    0x20) >> 6);
          param_1[2] = (short)((int)(iVar6 * (uint)param_2[2] + iVar5 * (uint)param_2[iVar7 + 2] +
                                    0x20) >> 6);
          puVar1 = param_2 + iVar7 + 3;
          puVar2 = param_2 + 3;
          param_2 = param_2 + param_3;
          param_1[3] = (short)((int)(iVar6 * (uint)*puVar2 + iVar5 * (uint)*puVar1 + 0x20) >> 6);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar8);
        return;
      }
    }
  }
  else if (0 < param_4) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      *param_1 = (short)((int)(iVar7 * (uint)param_2[param_3 + 1] +
                               param_6 * (uint)param_2[param_3] +
                               iVar6 * (uint)*param_2 + iVar5 * (uint)param_2[1] + 0x20) >> 6);
      param_1[1] = (short)((int)(iVar7 * (uint)param_2[param_3 + 2] +
                                 param_6 * (uint)param_2[param_3 + 1] +
                                 iVar6 * (uint)param_2[1] + iVar5 * (uint)param_2[2] + 0x20) >> 6);
      param_1[2] = (short)((int)(iVar7 * (uint)param_2[param_3 + 3] +
                                 param_6 * (uint)param_2[param_3 + 2] +
                                 iVar6 * (uint)param_2[2] + iVar5 * (uint)param_2[3] + 0x20) >> 6);
      puVar2 = param_2 + 4;
      puVar3 = param_2 + 3;
      puVar1 = param_2 + param_3 + 3;
      puVar4 = param_2 + param_3 + 4;
      param_2 = param_2 + param_3;
      param_1[3] = (short)((int)(iVar7 * (uint)*puVar4 +
                                 param_6 * (uint)*puVar1 +
                                 iVar6 * (uint)*puVar3 + iVar5 * (uint)*puVar2 + 0x20) >> 6);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar8);
  }
  return;
}
