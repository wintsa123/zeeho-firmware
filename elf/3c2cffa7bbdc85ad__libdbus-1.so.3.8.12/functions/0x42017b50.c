// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_42017b50
// 地址：0x42017b50
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017b50(int param_1,int *param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x28) + 4) == 0) {
    *param_2 = param_1 + 8;
  }
  return;
}
