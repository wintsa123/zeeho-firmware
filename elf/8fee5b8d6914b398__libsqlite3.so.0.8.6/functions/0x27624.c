// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027624
// 地址：0x27624
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027624(uint *param_1,uint param_2)

{
  if (((param_1[2] & 0x2460) != 0) || (param_1[6] != 0)) {
    FUN_00026f04(param_1);
  }
  *(undefined2 *)(param_1 + 2) = 0x4010;
  *param_1 = param_2 & ~((int)param_2 >> 0x1f);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 10) = 1;
  return;
}
