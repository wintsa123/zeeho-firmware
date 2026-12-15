// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024e84
// 地址：0x24e84
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00024e84(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0xc) == '\0') && (-1 < param_2)) {
    return param_2 * *(int *)(param_1 + 8) + *(int *)(param_1 + 8) <= *(int *)(param_1 + 4);
  }
  return false;
}
