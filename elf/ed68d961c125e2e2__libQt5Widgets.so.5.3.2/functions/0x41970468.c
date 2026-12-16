// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41970468
// 地址：0x41970468
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41970468(float param_1,int param_2)

{
  float fVar1;

  fVar1 = *(float *)(param_2 + 0x38);
  if (((*(int *)(param_2 + 0x40) != 0) && (-1 < *(int *)(param_2 + 0xa8) << 0x19)) &&
     (-1 < *(int *)(*(int *)(*(int *)(param_2 + 0x40) + 4) + 0xa8) << 0x18)) {
    fVar1 = fVar1 * param_1;
  }
  return fVar1;
}
