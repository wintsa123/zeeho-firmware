// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00024e66
// 地址：0x24e66
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024e66(undefined4 *param_1)

{
  *param_1 = &QArrayData::shared_null;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  return;
}
