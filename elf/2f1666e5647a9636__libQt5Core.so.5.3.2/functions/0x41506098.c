// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41506098
// 地址：0x41506098
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41506098(int *param_1)

{
  if (param_1[2] == *param_1 + -1) {
    return param_1[1] + -1 == param_1[3];
  }
  return false;
}
