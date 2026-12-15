// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0022b118
// 地址：0x22b118
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0022b118(short *param_1,short *param_2,int param_3,undefined4 param_4)

{
  switch(param_4) {
  case 0:
    *param_1 = *param_2 + *param_1;
    param_1[1] = param_2[1] + param_1[1];
    param_1[2] = param_2[2] + param_1[2];
    param_1[3] = param_2[3] + param_1[3];
    param_1[param_3] = param_2[param_3] + param_1[param_3];
    param_1[param_3 + 1] = param_2[param_3 + 1] + param_1[param_3 + 1];
    param_1[param_3 + 2] = param_2[param_3 + 2] + param_1[param_3 + 2];
    param_1[param_3 + 3] = param_2[param_3 + 3] + param_1[param_3 + 3];
    param_1[param_3 * 2] = param_2[param_3 * 2] + param_1[param_3 * 2];
    param_1[param_3 * 2 + 1] = param_2[param_3 * 2 + 1] + param_1[param_3 * 2 + 1];
    param_1[param_3 * 2 + 2] = param_2[param_3 * 2 + 2] + param_1[param_3 * 2 + 2];
    param_1[param_3 * 2 + 3] = param_1[param_3 * 2 + 3] + param_2[param_3 * 2 + 3];
    param_1[param_3 * 3] = param_1[param_3 * 3] + param_2[param_3 * 3];
    param_1[param_3 * 3 + 1] = param_1[param_3 * 3 + 1] + param_2[param_3 * 3 + 1];
    param_1[param_3 * 3 + 2] = param_1[param_3 * 3 + 2] + param_2[param_3 * 3 + 2];
    param_1[param_3 * 3 + 3] = param_1[param_3 * 3 + 3] + param_2[param_3 * 3 + 3];
    return;
  case 1:
    *param_1 = *param_1 + (short)((int)param_2[1] + (int)*param_2 >> 1);
    param_1[1] = param_1[1] + (short)((int)param_2[2] + (int)param_2[1] >> 1);
    param_1[2] = param_1[2] + (short)((int)param_2[3] + (int)param_2[2] >> 1);
    param_1[3] = param_1[3] + (short)((int)param_2[4] + (int)param_2[3] >> 1);
    param_1[param_3] =
         param_1[param_3] + (short)((int)param_2[param_3 + 1] + (int)param_2[param_3] >> 1);
    param_1[param_3 + 1] =
         param_1[param_3 + 1] + (short)((int)param_2[param_3 + 2] + (int)param_2[param_3 + 1] >> 1);
    param_1[param_3 + 2] =
         param_1[param_3 + 2] + (short)((int)param_2[param_3 + 3] + (int)param_2[param_3 + 2] >> 1);
    param_1[param_3 + 3] =
         param_1[param_3 + 3] + (short)((int)param_2[param_3 + 4] + (int)param_2[param_3 + 3] >> 1);
    param_1[param_3 * 2] =
         param_1[param_3 * 2] +
         (short)((int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 * 2] >> 1);
    param_1[param_3 * 2 + 1] =
         param_1[param_3 * 2 + 1] +
         (short)((int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 * 2 + 1] >> 1);
    param_1[param_3 * 2 + 2] =
         param_1[param_3 * 2 + 2] +
         (short)((int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 * 2 + 2] >> 1);
    param_1[param_3 * 2 + 3] =
         param_1[param_3 * 2 + 3] +
         (short)((int)param_2[param_3 * 2 + 4] + (int)param_2[param_3 * 2 + 3] >> 1);
    param_1[param_3 * 3] =
         param_1[param_3 * 3] +
         (short)((int)param_2[param_3 * 3] + (int)param_2[param_3 * 3 + 1] >> 1);
    param_1[param_3 * 3 + 1] =
         param_1[param_3 * 3 + 1] +
         (short)((int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 3 + 2] >> 1);
    param_1[param_3 * 3 + 2] =
         param_1[param_3 * 3 + 2] +
         (short)((int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 3 + 3] >> 1);
    param_1[param_3 * 3 + 3] =
         param_1[param_3 * 3 + 3] +
         (short)((int)param_2[param_3 * 3 + 3] + (int)param_2[param_3 * 3 + 4] >> 1);
    return;
  case 2:
    *param_1 = *param_1 + (short)((int)*param_2 + (int)param_2[param_3] >> 1);
    param_1[1] = param_1[1] + (short)((int)param_2[1] + (int)param_2[param_3 + 1] >> 1);
    param_1[2] = param_1[2] + (short)((int)param_2[2] + (int)param_2[param_3 + 2] >> 1);
    param_1[3] = param_1[3] + (short)((int)param_2[3] + (int)param_2[param_3 + 3] >> 1);
    param_1[param_3] =
         param_1[param_3] + (short)((int)param_2[param_3 * 2] + (int)param_2[param_3] >> 1);
    param_1[param_3 + 1] =
         param_1[param_3 + 1] +
         (short)((int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 + 1] >> 1);
    param_1[param_3 + 2] =
         param_1[param_3 + 2] +
         (short)((int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 + 2] >> 1);
    param_1[param_3 + 3] =
         param_1[param_3 + 3] +
         (short)((int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 + 3] >> 1);
    param_1[param_3 * 2] =
         param_1[param_3 * 2] + (short)((int)param_2[param_3 * 3] + (int)param_2[param_3 * 2] >> 1);
    param_1[param_3 * 2 + 1] =
         param_1[param_3 * 2 + 1] +
         (short)((int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 2 + 1] >> 1);
    param_1[param_3 * 2 + 2] =
         param_1[param_3 * 2 + 2] +
         (short)((int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 2 + 2] >> 1);
    param_1[param_3 * 2 + 3] =
         param_1[param_3 * 2 + 3] +
         (short)((int)param_2[param_3 * 3 + 3] + (int)param_2[param_3 * 2 + 3] >> 1);
    param_1[param_3 * 3] =
         param_1[param_3 * 3] + (short)((int)param_2[param_3 * 3] + (int)param_2[param_3 * 4] >> 1);
    param_1[param_3 * 3 + 1] =
         param_1[param_3 * 3 + 1] +
         (short)((int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 4 + 1] >> 1);
    param_1[param_3 * 3 + 2] =
         param_1[param_3 * 3 + 2] +
         (short)((int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 4 + 2] >> 1);
    param_1[param_3 * 3 + 3] =
         param_1[param_3 * 3 + 3] +
         (short)((int)param_2[param_3 * 3 + 3] + (int)param_2[param_3 * 4 + 3] >> 1);
    return;
  case 3:
    *param_1 = *param_1 +
               (short)((int)*param_2 + (int)param_2[1] + (int)param_2[param_3] +
                       (int)param_2[param_3 + 1] >> 2);
    param_1[1] = param_1[1] +
                 (short)((int)param_2[1] + (int)param_2[2] + (int)param_2[param_3 + 1] +
                         (int)param_2[param_3 + 2] >> 2);
    param_1[2] = param_1[2] +
                 (short)((int)param_2[2] + (int)param_2[3] + (int)param_2[param_3 + 2] +
                         (int)param_2[param_3 + 3] >> 2);
    param_1[3] = param_1[3] +
                 (short)((int)param_2[3] + (int)param_2[4] + (int)param_2[param_3 + 3] +
                         (int)param_2[param_3 + 4] >> 2);
    param_1[param_3] =
         param_1[param_3] +
         (short)((int)param_2[param_3] + (int)param_2[param_3 + 1] + (int)param_2[param_3 * 2] +
                 (int)param_2[param_3 * 2 + 1] >> 2);
    param_1[param_3 + 1] =
         param_1[param_3 + 1] +
         (short)((int)param_2[param_3 + 1] + (int)param_2[param_3 + 2] +
                 (int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 * 2 + 2] >> 2);
    param_1[param_3 + 2] =
         param_1[param_3 + 2] +
         (short)((int)param_2[param_3 + 2] + (int)param_2[param_3 + 3] +
                 (int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 * 2 + 3] >> 2);
    param_1[param_3 + 3] =
         param_1[param_3 + 3] +
         (short)((int)param_2[param_3 + 3] + (int)param_2[param_3 + 4] +
                 (int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 * 2 + 4] >> 2);
    param_1[param_3 * 2] =
         param_1[param_3 * 2] +
         (short)((int)param_2[param_3 * 2] + (int)param_2[param_3 * 2 + 1] +
                 (int)param_2[param_3 * 3] + (int)param_2[param_3 * 3 + 1] >> 2);
    param_1[param_3 * 2 + 1] =
         param_1[param_3 * 2 + 1] +
         (short)((int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 * 2 + 2] +
                 (int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 3 + 2] >> 2);
    param_1[param_3 * 2 + 2] =
         param_1[param_3 * 2 + 2] +
         (short)((int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 * 2 + 3] +
                 (int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 3 + 3] >> 2);
    param_1[param_3 * 2 + 3] =
         param_1[param_3 * 2 + 3] +
         (short)((int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 * 2 + 4] +
                 (int)param_2[param_3 * 3 + 3] + (int)param_2[param_3 * 3 + 4] >> 2);
    param_1[param_3 * 3] =
         param_1[param_3 * 3] +
         (short)((int)param_2[param_3 * 3] + (int)param_2[param_3 * 3 + 1] +
                 (int)param_2[param_3 * 4] + (int)param_2[param_3 * 4 + 1] >> 2);
    param_1[param_3 * 3 + 1] =
         param_1[param_3 * 3 + 1] +
         (short)((int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 3 + 2] +
                 (int)param_2[param_3 * 4 + 1] + (int)param_2[param_3 * 4 + 2] >> 2);
    param_1[param_3 * 3 + 2] =
         param_1[param_3 * 3 + 2] +
         (short)((int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 3 + 3] +
                 (int)param_2[param_3 * 4 + 2] + (int)param_2[param_3 * 4 + 3] >> 2);
    param_1[param_3 * 3 + 3] =
         param_1[param_3 * 3 + 3] +
         (short)((int)param_2[param_3 * 3 + 3] + (int)param_2[param_3 * 3 + 4] +
                 (int)param_2[param_3 * 4 + 3] + (int)param_2[param_3 * 4 + 4] >> 2);
  }
  return;
}
