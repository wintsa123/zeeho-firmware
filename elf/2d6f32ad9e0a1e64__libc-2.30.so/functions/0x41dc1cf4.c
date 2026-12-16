// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dc1ca8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc1cf4
// 地址：0x41dc1cf4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc1cf4(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  FUN_41dc1ca8();
  *(int *)(param_1 + 0x6c) = param_3;
  if (param_3 < 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  }
  else {
    *(undefined4 **)(param_1 + 0x5c) = param_4;
    param_4[6] = 0;
    param_4[7] = 0;
    param_4[0x24] = param_5;
    param_4[2] = 0;
    *param_4 = 0;
    param_4[1] = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[10] = 0;
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}
