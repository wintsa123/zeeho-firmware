// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x1000000、0x100，返回处理结果。
// 名称：FUN_0001a314
// 地址：0x1a314
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a314(byte *param_1)

{
  if (((param_1[7] == 0 && param_1[6] == 0) && param_1[5] == 0) && param_1[4] == 0) {
    return (uint)param_1[2] * 0x10000 + (uint)param_1[3] * 0x1000000 + (uint)*param_1 +
           (uint)param_1[1] * 0x100;
  }
  return -1;
}
