// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4195f6d2
// 地址：0x4195f6d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4195f6d2(int param_1)

{
  if (*(float *)(param_1 + 8) == 0.0) {
    return *(float *)(param_1 + 0xc) == 0.0;
  }
  return false;
}
