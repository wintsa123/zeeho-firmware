// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location，返回处理结果。
// 名称：FUN_42031bb8
// 地址：0x42031bb8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42031bb8(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1 == 0x6d;
}
