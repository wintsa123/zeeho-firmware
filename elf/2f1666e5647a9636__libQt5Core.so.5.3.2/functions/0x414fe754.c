// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fe55e，读写参数对象字段，返回处理结果。
// 名称：FUN_414fe754
// 地址：0x414fe754
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414fe754(undefined4 param_1,int param_2)

{
  FUN_414fe55e(param_1,*(undefined2 *)(param_2 + 0xe),*(undefined2 *)(param_2 + 8),
               *(undefined2 *)(param_2 + 0x12),*(undefined2 *)(param_2 + 0x10));
  return param_1;
}
