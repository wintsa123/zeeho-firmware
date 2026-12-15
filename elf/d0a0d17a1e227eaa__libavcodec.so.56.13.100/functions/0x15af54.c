// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80808080。
// 名称：FUN_0015af54
// 地址：0x15af54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015af54(undefined4 *param_1,int param_2)

{
  *param_1 = 0x80808080;
  param_1[1] = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 2) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 2 + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 3) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 3 + 4) = 0x80808080;
  param_1[param_2] = 0x80808080;
  param_1[param_2 + 1] = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 5) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 5 + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 6) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 6 + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 7) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 7 + 4) = 0x80808080;
  param_1[param_2 * 2] = 0x80808080;
  param_1[param_2 * 2 + 1] = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 9) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 9 + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 10) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 10 + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xb) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xb + 4) = 0x80808080;
  param_1[param_2 * 3] = 0x80808080;
  param_1[param_2 * 3 + 1] = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xd) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xd + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xe) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xe + 4) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xf) = 0x80808080;
  *(undefined4 *)((int)param_1 + param_2 * 0xf + 4) = 0x80808080;
  return;
}
