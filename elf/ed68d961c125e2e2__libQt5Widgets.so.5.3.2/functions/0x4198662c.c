// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_4198662c
// 地址：0x4198662c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float * FUN_4198662c(float *param_1,float *param_2,float *param_3)

{
  if (*param_3 < *param_2) {
    param_2 = param_3;
  }
  if (*param_1 < *param_2) {
    param_1 = param_2;
  }
  return param_1;
}
