// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：FUN_0009670e
// 地址：0x9670e
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009670e(uint param_1,uint param_2)

{
  if ((uint)(0x7fffffff / (ulonglong)param_1) < param_2) {
    param_1 = (param_2 >> 10) * param_1;
  }
  else {
    param_1 = param_2 * param_1 >> 10;
  }
  return param_1;
}
