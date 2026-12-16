// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001478cc
// 地址：0x1478cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001478cc(ushort *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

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
  iVar5 = (8 - param_6) * (8 - param_5);
  iVar6 = param_5 * (8 - param_6);
  param_6 = param_6 * (8 - param_5);
  if (iVar7 == 0) {
    iVar6 = iVar6 + param_6;
    if (iVar6 == 0) {
      if (0 < param_4) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          *param_1 = (ushort)((int)((uint)*param_1 + ((int)(iVar5 * (uint)*param_2 + 0x20) >> 6) + 1
                                   ) >> 1);
          param_1[1] = (ushort)((int)((uint)param_1[1] +
                                      ((int)(iVar5 * (uint)param_2[1] + 0x20) >> 6) + 1) >> 1);
          param_1[2] = (ushort)((int)((uint)param_1[2] +
                                      ((int)(iVar5 * (uint)param_2[2] + 0x20) >> 6) + 1) >> 1);
          param_1[3] = (ushort)((int)((uint)param_1[3] +
                                      ((int)(iVar5 * (uint)param_2[3] + 0x20) >> 6) + 1) >> 1);
          param_1[4] = (ushort)((int)((uint)param_1[4] +
                                      ((int)(iVar5 * (uint)param_2[4] + 0x20) >> 6) + 1) >> 1);
          param_1[5] = (ushort)((int)((uint)param_1[5] +
                                      ((int)(iVar5 * (uint)param_2[5] + 0x20) >> 6) + 1) >> 1);
          param_1[6] = (ushort)((int)((uint)param_1[6] +
                                      ((int)(iVar5 * (uint)param_2[6] + 0x20) >> 6) + 1) >> 1);
          puVar1 = param_2 + 7;
          param_2 = param_2 + param_3;
          param_1[7] = (ushort)((int)((uint)param_1[7] + ((int)(iVar5 * (uint)*puVar1 + 0x20) >> 6)
                                     + 1) >> 1);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar6);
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
          *param_1 = (ushort)((int)((uint)*param_1 +
                                    ((int)(iVar5 * (uint)*param_2 + iVar6 * (uint)param_2[iVar7] +
                                          0x20) >> 6) + 1) >> 1);
          param_1[1] = (ushort)((int)((uint)param_1[1] +
                                      ((int)(iVar5 * (uint)param_2[1] +
                                             iVar6 * (uint)param_2[iVar7 + 1] + 0x20) >> 6) + 1) >>
                               1);
          param_1[2] = (ushort)((int)((uint)param_1[2] +
                                      ((int)(iVar5 * (uint)param_2[2] +
                                             iVar6 * (uint)param_2[iVar7 + 2] + 0x20) >> 6) + 1) >>
                               1);
          param_1[3] = (ushort)((int)((uint)param_1[3] +
                                      ((int)(iVar5 * (uint)param_2[3] +
                                             iVar6 * (uint)param_2[iVar7 + 3] + 0x20) >> 6) + 1) >>
                               1);
          param_1[4] = (ushort)((int)((uint)param_1[4] +
                                      ((int)(iVar5 * (uint)param_2[4] +
                                             iVar6 * (uint)param_2[iVar7 + 4] + 0x20) >> 6) + 1) >>
                               1);
          param_1[5] = (ushort)((int)((uint)param_1[5] +
                                      ((int)(iVar5 * (uint)param_2[5] +
                                             iVar6 * (uint)param_2[iVar7 + 5] + 0x20) >> 6) + 1) >>
                               1);
          param_1[6] = (ushort)((int)((uint)param_1[6] +
                                      ((int)(iVar5 * (uint)param_2[6] +
                                             iVar6 * (uint)param_2[iVar7 + 6] + 0x20) >> 6) + 1) >>
                               1);
          puVar2 = param_2 + iVar7 + 7;
          puVar1 = param_2 + 7;
          param_2 = param_2 + param_3;
          param_1[7] = (ushort)((int)((uint)param_1[7] +
                                      ((int)(iVar5 * (uint)*puVar1 + iVar6 * (uint)*puVar2 + 0x20)
                                      >> 6) + 1) >> 1);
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
      *param_1 = (ushort)((int)((uint)*param_1 +
                                ((int)(iVar7 * (uint)param_2[param_3 + 1] +
                                       param_6 * (uint)param_2[param_3] +
                                       iVar5 * (uint)*param_2 + iVar6 * (uint)param_2[1] + 0x20) >>
                                6) + 1) >> 1);
      param_1[1] = (ushort)((int)((uint)param_1[1] +
                                  ((int)(iVar7 * (uint)param_2[param_3 + 2] +
                                         param_6 * (uint)param_2[param_3 + 1] +
                                         iVar5 * (uint)param_2[1] + iVar6 * (uint)param_2[2] + 0x20)
                                  >> 6) + 1) >> 1);
      param_1[2] = (ushort)((int)((uint)param_1[2] +
                                  ((int)(iVar7 * (uint)param_2[param_3 + 3] +
                                         param_6 * (uint)param_2[param_3 + 2] +
                                         iVar5 * (uint)param_2[2] + iVar6 * (uint)param_2[3] + 0x20)
                                  >> 6) + 1) >> 1);
      param_1[3] = (ushort)((int)((uint)param_1[3] +
                                  ((int)(iVar7 * (uint)param_2[param_3 + 4] +
                                         param_6 * (uint)param_2[param_3 + 3] +
                                         iVar5 * (uint)param_2[3] + iVar6 * (uint)param_2[4] + 0x20)
                                  >> 6) + 1) >> 1);
      param_1[4] = (ushort)((int)((uint)param_1[4] +
                                  ((int)(iVar7 * (uint)param_2[param_3 + 5] +
                                         param_6 * (uint)param_2[param_3 + 4] +
                                         iVar5 * (uint)param_2[4] + iVar6 * (uint)param_2[5] + 0x20)
                                  >> 6) + 1) >> 1);
      param_1[5] = (ushort)((int)((uint)param_1[5] +
                                  ((int)(iVar7 * (uint)param_2[param_3 + 6] +
                                         param_6 * (uint)param_2[param_3 + 5] +
                                         iVar5 * (uint)param_2[5] + iVar6 * (uint)param_2[6] + 0x20)
                                  >> 6) + 1) >> 1);
      param_1[6] = (ushort)((int)((uint)param_1[6] +
                                  ((int)(iVar7 * (uint)param_2[param_3 + 7] +
                                         param_6 * (uint)param_2[param_3 + 6] +
                                         iVar5 * (uint)param_2[6] + iVar6 * (uint)param_2[7] + 0x20)
                                  >> 6) + 1) >> 1);
      puVar2 = param_2 + 8;
      puVar3 = param_2 + 7;
      puVar1 = param_2 + param_3 + 7;
      puVar4 = param_2 + param_3 + 8;
      param_2 = param_2 + param_3;
      param_1[7] = (ushort)((int)((uint)param_1[7] +
                                  ((int)(iVar7 * (uint)*puVar4 +
                                         param_6 * (uint)*puVar1 +
                                         iVar5 * (uint)*puVar3 + iVar6 * (uint)*puVar2 + 0x20) >> 6)
                                 + 1) >> 1);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar8);
  }
  return;
}
