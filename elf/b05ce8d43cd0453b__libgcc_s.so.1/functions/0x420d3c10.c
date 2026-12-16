// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_420d3c10
// 地址：0x420d3c10
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3c10(uint *param_1)

{
  if (0xffff < *param_1) {
    *param_1 = 0xffff;
  }
  return;
}
