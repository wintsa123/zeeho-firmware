// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8029fdf、0x361f8，返回处理结果。
// 名称：FUN_00022390
// 地址：0x22390
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00022390(int param_1)

{
  if (param_1 < 800) {
    return 1 << (param_1 - 0x300U & 0xff) & 0x8029fdf;
  }
  return 1 << (param_1 - 800U & 0xff) & 0x361f8;
}
