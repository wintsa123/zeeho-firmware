// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00365958
// 地址：0x365958
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00365958(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)((int)param_1 + param_3) = *(undefined4 *)((int)param_2 + param_3);
  *(undefined4 *)((int)param_1 + param_3 + 4) = *(undefined4 *)((int)param_2 + param_3 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 2) = *(undefined4 *)((int)param_2 + param_3 * 2);
  *(undefined4 *)((int)param_1 + param_3 * 2 + 4) = *(undefined4 *)((int)param_2 + param_3 * 2 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 3) = *(undefined4 *)((int)param_2 + param_3 * 3);
  *(undefined4 *)((int)param_1 + param_3 * 3 + 4) = *(undefined4 *)((int)param_2 + param_3 * 3 + 4);
  param_1[param_3] = param_2[param_3];
  param_1[param_3 + 1] = param_2[param_3 + 1];
  *(undefined4 *)((int)param_1 + param_3 * 5) = *(undefined4 *)((int)param_2 + param_3 * 5);
  *(undefined4 *)((int)param_1 + param_3 * 5 + 4) = *(undefined4 *)((int)param_2 + param_3 * 5 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 6) = *(undefined4 *)((int)param_2 + param_3 * 6);
  *(undefined4 *)((int)param_1 + param_3 * 6 + 4) = *(undefined4 *)((int)param_2 + param_3 * 6 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 7) = *(undefined4 *)((int)param_2 + param_3 * 7);
  *(undefined4 *)((int)param_1 + param_3 * 7 + 4) = *(undefined4 *)((int)param_2 + param_3 * 7 + 4);
  return;
}
