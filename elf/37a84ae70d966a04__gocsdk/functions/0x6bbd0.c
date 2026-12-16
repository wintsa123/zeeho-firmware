// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006bbd0
// 地址：0x6bbd0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006bbd0(int param_1,uint param_2,int *param_3)

{
  param_1 = param_1 - *param_3;
  if (param_1 < 0) {
    param_1 = -(-param_1 >> (param_2 & 0xff));
  }
  else {
    param_1 = param_1 >> (param_2 & 0xff);
  }
  *param_3 = param_1 + *param_3;
  return;
}
