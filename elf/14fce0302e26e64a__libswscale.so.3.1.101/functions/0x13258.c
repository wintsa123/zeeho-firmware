// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200，返回处理结果。
// 名称：FUN_00013258
// 地址：0x13258
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00013258(uint param_1,int param_2)

{
  if ((param_2 == -1) || (param_2 < -0x200)) {
    param_2 = (0x80 << (param_1 & 0xff)) + -0x80;
  }
  return param_2 + 0x80 >> (param_1 & 0xff);
}
