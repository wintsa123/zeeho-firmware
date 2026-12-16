// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414dcbce
// 地址：0x414dcbce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414dcbce(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  return param_1;
}
