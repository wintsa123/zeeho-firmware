// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00090e2a
// 地址：0x90e2a
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00090e2a(char *param_1)

{
  if ((*param_1 == '-') || (*param_1 == '+')) {
    param_1 = param_1 + 1;
  }
  return param_1;
}
