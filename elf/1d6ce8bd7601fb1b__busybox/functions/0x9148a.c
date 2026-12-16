// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009148a
// 地址：0x9148a
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_0009148a(uint *param_1)

{
  if (-1 < (int)(*param_1 << 0x13)) {
    FUN_0008603c(param_1[4]);
  }
  *param_1 = *param_1 & 0x6c02 | 0x4000;
  param_1[4] = 0;
  return param_1;
}
