// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_4151cc14
// 地址：0x4151cc14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4151cc14(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}
