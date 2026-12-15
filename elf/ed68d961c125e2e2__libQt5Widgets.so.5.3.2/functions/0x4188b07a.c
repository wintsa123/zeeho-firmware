// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4188b07a
// 地址：0x4188b07a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4188b07a(int *param_1)

{
  if ((*param_1 == 0) || (*(int *)(*param_1 + 4) == 0)) {
    return true;
  }
  return param_1[1] == 0;
}
