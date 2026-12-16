// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022238
// 地址：0x22238
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022238(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0001ab9c(param_1 + 4);
  }
  return;
}
