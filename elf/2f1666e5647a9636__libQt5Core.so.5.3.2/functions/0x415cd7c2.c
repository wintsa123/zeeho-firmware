// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cdb6c、FUN_415cc1de，读写参数对象字段，返回处理结果。
// 名称：FUN_415cd7c2
// 地址：0x415cd7c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cd7c2(int param_1)

{
  FUN_415cdb6c(*(undefined4 *)(param_1 + 4));
  FUN_415cc1de(param_1);
  return param_1;
}
