// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_00091a8c
// 地址：0x91a8c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00091a8c(uint *param_1)

{
  if (-1 < (int)(*param_1 << 0x1f)) {
    *param_1 = *param_1 & 0xfffffffc;
  }
  return;
}
