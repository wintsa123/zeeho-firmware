// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001ec418
// 地址：0x1ec418
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ec418(undefined1 *param_1,byte *param_2,byte *param_3,int param_4)

{
  int iVar1;

  iVar1 = param_4 * 3;
  *param_1 = (char)((int)((short)(ushort)*param_2 * 3 +
                          (short)(ushort)*param_3 * 3 + (uint)param_2[4] + (uint)param_3[4] + 4) >>
                   3);
  param_1[1] = (char)((int)((short)(ushort)param_2[1] * 3 + ((uint)param_2[4] + (uint)*param_3) * 2
                            + (uint)param_3[4] + 4) >> 3);
  param_1[2] = (char)((int)((short)(ushort)param_2[2] * 3 +
                            (short)(ushort)param_2[4] * 3 + (uint)*param_3 + (uint)param_3[4] + 4)
                     >> 3);
  param_1[3] = (char)((int)((short)(ushort)param_2[4] * 4 + (uint)param_2[3] * 3 + (uint)param_3[4]
                           + 4) >> 3);
  param_1[param_4] =
       (char)((int)((short)(ushort)param_3[4] * 2 +
                    (short)(ushort)*param_2 * 2 + (short)(ushort)param_3[1] * 3 + (uint)param_2[4] +
                   4) >> 3);
  param_1[param_4 + 1] =
       (char)((int)(((uint)param_3[1] + (uint)param_2[4] + (uint)param_2[1] + (uint)param_3[4]) * 2
                   + 4) >> 3);
  param_1[param_4 + 2] =
       (char)((int)((short)(ushort)param_3[4] * 2 +
                    (short)(ushort)param_2[2] * 2 + (short)(ushort)param_2[4] * 3 + (uint)param_3[1]
                   + 4) >> 3);
  param_1[param_4 + 3] =
       (char)((int)((short)(ushort)param_3[4] * 2 +
                    (short)(ushort)param_2[4] * 4 + (uint)param_2[3] * 2 + 4) >> 3);
  param_1[param_4 * 2] =
       (char)((int)((short)(ushort)param_3[4] * 3 +
                    (short)(ushort)param_3[2] * 3 + (uint)param_2[4] + (uint)*param_2 + 4) >> 3);
  param_1[param_4 * 2 + 1] =
       (char)((int)((short)(ushort)param_3[4] * 3 +
                    (uint)param_2[1] + ((uint)param_3[2] + (uint)param_2[4]) * 2 + 4) >> 3);
  param_1[param_4 * 2 + 2] =
       (char)((int)((short)(ushort)param_3[4] * 3 +
                    (short)(ushort)param_2[4] * 3 + (uint)param_3[2] + (uint)param_2[2] + 4) >> 3);
  param_1[param_4 * 2 + 3] =
       (char)((int)((short)(ushort)param_3[4] * 3 + (short)(ushort)param_2[4] * 4 + (uint)param_2[3]
                   + 4) >> 3);
  param_1[iVar1] =
       (char)((int)((short)(ushort)param_3[4] * 4 + (short)(ushort)param_3[3] * 3 + (uint)param_2[4]
                   + 4) >> 3);
  param_1[iVar1 + 1] =
       (char)((int)((uint)param_3[4] * 4 + ((uint)param_3[3] + (uint)param_2[4]) * 2 + 4) >> 3);
  param_1[iVar1 + 2] =
       (char)((int)((short)(ushort)param_3[4] * 4 + (short)(ushort)param_2[4] * 3 + (uint)param_3[3]
                   + 4) >> 3);
  param_1[iVar1 + 3] = (char)((uint)param_2[4] + (uint)param_3[4] + 1 >> 1);
  return;
}
