// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d8dfe，读写参数对象字段，返回处理结果。
// 名称：FUN_415d8e2e
// 地址：0x415d8e2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d8e2e(int *param_1,int param_2)

{
  FUN_415d8dfe();
  return *param_1 + param_2 * 0x38 + *(int *)(*param_1 + 0xc);
}
