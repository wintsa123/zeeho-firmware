// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003acac
// 地址：0x3acac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003acac(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000a8b30(param_1,0xcc,param_3,param_4,param_4);
  if (param_2 == 0) {
    param_1[8] = 1;
    param_1[9] = 1;
    param_1[3] = 8;
  }
  else {
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[3] = 4;
  }
  param_1[1] = (uint)(param_2 == 0);
  param_1[10] = 4;
  *param_1 = 0;
  return;
}
