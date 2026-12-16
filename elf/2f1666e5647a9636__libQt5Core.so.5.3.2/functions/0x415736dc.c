// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573688、FUN_414d5462，读写参数对象字段，返回处理结果。
// 名称：FUN_415736dc
// 地址：0x415736dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415736dc(undefined4 *param_1,int param_2)

{
  FUN_41573688(param_2);
  *param_1 = *(undefined4 *)(param_2 + 4);
  FUN_414d5462();
  return param_1;
}
