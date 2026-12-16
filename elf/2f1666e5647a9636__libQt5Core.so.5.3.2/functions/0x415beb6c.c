// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415beb14，操作全局量 PTR_FUN_415beb96_1_41785930，读写参数对象字段，返回处理结果。
// 名称：FUN_415beb6c
// 地址：0x415beb6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415beb6c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_415beb96_1_41785930;
  FUN_415beb14();
  return param_1;
}
