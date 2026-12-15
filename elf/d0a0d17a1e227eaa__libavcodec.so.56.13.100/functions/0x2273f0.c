// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_002273f0
// 地址：0x2273f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002273f0(short *param_1,short *param_2,int param_3,undefined4 param_4)

{
  switch(param_4) {
  case 0:
    *param_1 = *param_2 + *param_1;
    param_1[1] = param_2[1] + param_1[1];
    param_1[2] = param_2[2] + param_1[2];
    param_1[3] = param_2[3] + param_1[3];
    param_1[4] = param_2[param_3] + param_1[4];
    param_1[5] = param_2[param_3 + 1] + param_1[5];
    param_1[6] = param_2[param_3 + 2] + param_1[6];
    param_1[7] = param_2[param_3 + 3] + param_1[7];
    param_1[8] = param_2[param_3 * 2] + param_1[8];
    param_1[9] = param_2[param_3 * 2 + 1] + param_1[9];
    param_1[10] = param_2[param_3 * 2 + 2] + param_1[10];
    param_1[0xb] = param_1[0xb] + param_2[param_3 * 2 + 3];
    param_1[0xc] = param_1[0xc] + param_2[param_3 * 3];
    param_1[0xd] = param_1[0xd] + param_2[param_3 * 3 + 1];
    param_1[0xe] = param_1[0xe] + param_2[param_3 * 3 + 2];
    param_1[0xf] = param_2[param_3 * 3 + 3] + param_1[0xf];
    return;
  case 1:
    *param_1 = *param_1 + (short)((int)param_2[1] + (int)*param_2 >> 1);
    param_1[1] = param_1[1] + (short)((int)param_2[2] + (int)param_2[1] >> 1);
    param_1[2] = param_1[2] + (short)((int)param_2[3] + (int)param_2[2] >> 1);
    param_1[3] = param_1[3] + (short)((int)param_2[4] + (int)param_2[3] >> 1);
    param_1[4] = param_1[4] + (short)((int)param_2[param_3] + (int)param_2[param_3 + 1] >> 1);
    param_1[5] = param_1[5] + (short)((int)param_2[param_3 + 2] + (int)param_2[param_3 + 1] >> 1);
    param_1[6] = param_1[6] + (short)((int)param_2[param_3 + 3] + (int)param_2[param_3 + 2] >> 1);
    param_1[7] = param_1[7] + (short)((int)param_2[param_3 + 4] + (int)param_2[param_3 + 3] >> 1);
    param_1[8] = param_1[8] +
                 (short)((int)param_2[param_3 * 2] + (int)param_2[param_3 * 2 + 1] >> 1);
    param_1[9] = param_1[9] +
                 (short)((int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 * 2 + 2] >> 1);
    param_1[10] = param_1[10] +
                  (short)((int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 * 2 + 3] >> 1);
    param_1[0xb] = param_1[0xb] +
                   (short)((int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 * 2 + 4] >> 1);
    param_1[0xc] = param_1[0xc] +
                   (short)((int)param_2[param_3 * 3] + (int)param_2[param_3 * 3 + 1] >> 1);
    param_1[0xd] = param_1[0xd] +
                   (short)((int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 3 + 2] >> 1);
    param_1[0xe] = param_1[0xe] +
                   (short)((int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 3 + 3] >> 1);
    param_1[0xf] = param_1[0xf] +
                   (short)((int)param_2[param_3 * 3 + 4] + (int)param_2[param_3 * 3 + 3] >> 1);
    return;
  case 2:
    *param_1 = *param_1 + (short)((int)*param_2 + (int)param_2[param_3] >> 1);
    param_1[1] = param_1[1] + (short)((int)param_2[1] + (int)param_2[param_3 + 1] >> 1);
    param_1[2] = param_1[2] + (short)((int)param_2[2] + (int)param_2[param_3 + 2] >> 1);
    param_1[3] = param_1[3] + (short)((int)param_2[3] + (int)param_2[param_3 + 3] >> 1);
    param_1[4] = param_1[4] + (short)((int)param_2[param_3] + (int)param_2[param_3 * 2] >> 1);
    param_1[5] = param_1[5] +
                 (short)((int)param_2[param_3 + 1] + (int)param_2[param_3 * 2 + 1] >> 1);
    param_1[6] = param_1[6] +
                 (short)((int)param_2[param_3 + 2] + (int)param_2[param_3 * 2 + 2] >> 1);
    param_1[7] = param_1[7] +
                 (short)((int)param_2[param_3 + 3] + (int)param_2[param_3 * 2 + 3] >> 1);
    param_1[8] = param_1[8] + (short)((int)param_2[param_3 * 2] + (int)param_2[param_3 * 3] >> 1);
    param_1[9] = param_1[9] +
                 (short)((int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 * 3 + 1] >> 1);
    param_1[10] = param_1[10] +
                  (short)((int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 * 3 + 2] >> 1);
    param_1[0xb] = param_1[0xb] +
                   (short)((int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 * 3 + 3] >> 1);
    param_1[0xc] = param_1[0xc] +
                   (short)((int)param_2[param_3 * 3] + (int)param_2[param_3 * 4] >> 1);
    param_1[0xd] = param_1[0xd] +
                   (short)((int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 4 + 1] >> 1);
    param_1[0xe] = param_1[0xe] +
                   (short)((int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 4 + 2] >> 1);
    param_1[0xf] = param_1[0xf] +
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
    param_1[4] = param_1[4] +
                 (short)((int)param_2[param_3] + (int)param_2[param_3 + 1] +
                         (int)param_2[param_3 * 2] + (int)param_2[param_3 * 2 + 1] >> 2);
    param_1[5] = param_1[5] +
                 (short)((int)param_2[param_3 + 1] + (int)param_2[param_3 + 2] +
                         (int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 * 2 + 2] >> 2);
    param_1[6] = param_1[6] +
                 (short)((int)param_2[param_3 + 2] + (int)param_2[param_3 + 3] +
                         (int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 * 2 + 3] >> 2);
    param_1[7] = param_1[7] +
                 (short)((int)param_2[param_3 + 3] + (int)param_2[param_3 + 4] +
                         (int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 * 2 + 4] >> 2);
    param_1[8] = param_1[8] +
                 (short)((int)param_2[param_3 * 2] + (int)param_2[param_3 * 2 + 1] +
                         (int)param_2[param_3 * 3] + (int)param_2[param_3 * 3 + 1] >> 2);
    param_1[9] = param_1[9] +
                 (short)((int)param_2[param_3 * 2 + 1] + (int)param_2[param_3 * 2 + 2] +
                         (int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 3 + 2] >> 2);
    param_1[10] = param_1[10] +
                  (short)((int)param_2[param_3 * 2 + 2] + (int)param_2[param_3 * 2 + 3] +
                          (int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 3 + 3] >> 2);
    param_1[0xb] = param_1[0xb] +
                   (short)((int)param_2[param_3 * 2 + 3] + (int)param_2[param_3 * 2 + 4] +
                           (int)param_2[param_3 * 3 + 3] + (int)param_2[param_3 * 3 + 4] >> 2);
    param_1[0xc] = param_1[0xc] +
                   (short)((int)param_2[param_3 * 3] + (int)param_2[param_3 * 3 + 1] +
                           (int)param_2[param_3 * 4] + (int)param_2[param_3 * 4 + 1] >> 2);
    param_1[0xd] = param_1[0xd] +
                   (short)((int)param_2[param_3 * 3 + 1] + (int)param_2[param_3 * 3 + 2] +
                           (int)param_2[param_3 * 4 + 1] + (int)param_2[param_3 * 4 + 2] >> 2);
    param_1[0xe] = param_1[0xe] +
                   (short)((int)param_2[param_3 * 3 + 2] + (int)param_2[param_3 * 3 + 3] +
                           (int)param_2[param_3 * 4 + 2] + (int)param_2[param_3 * 4 + 3] >> 2);
    param_1[0xf] = param_1[0xf] +
                   (short)((int)param_2[param_3 * 3 + 3] + (int)param_2[param_3 * 3 + 4] +
                           (int)param_2[param_3 * 4 + 3] + (int)param_2[param_3 * 4 + 4] >> 2);
  }
  return;
}
