// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41ad6ade，操作全局量 DAT_41bf1ab8，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03c20
// 地址：0x41b03c20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b03c20(undefined4 *param_1)

{
  undefined4 *local_c;

  *param_1 = &DAT_41bf1ab8;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = &QArrayData::shared_null;
  local_c = &QArrayData::shared_null;
  FUN_41ad6a76();
  param_1[3] = 0;
  param_1[4] = 0;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf0 | 2;
  FUN_41ad6ade(&local_c);
  return param_1;
}
