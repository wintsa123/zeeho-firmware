// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462，读写参数对象字段，返回处理结果。
// 名称：FUN_415cd758
// 地址：0x415cd758
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cd758(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(*(int *)(param_2 + 4) + 4);
  FUN_414d5462();
  return param_1;
}
