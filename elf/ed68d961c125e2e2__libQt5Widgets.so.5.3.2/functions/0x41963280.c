// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41963280
// 地址：0x41963280
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963280(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = *param_2;
  if ((0.0 <= fVar1) && (fVar1 < *param_1)) {
    *param_1 = fVar1;
  }
  fVar1 = param_2[1];
  if ((0.0 <= fVar1) && (fVar1 < param_1[1])) {
    param_1[1] = fVar1;
  }
  return;
}
