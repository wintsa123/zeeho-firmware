// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41507f8c、FUN_415080f2，读写参数对象字段。
// 名称：FUN_41508186
// 地址：0x41508186
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508186(undefined4 *param_1,undefined4 param_2)

{
  FUN_41507f8c(*param_1,param_1 + 2,param_1 + 1,param_2);
  FUN_415080f2(param_1,param_1);
  param_1[0xb] = 0x7fffffff;
  return;
}
