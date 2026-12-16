// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41b79aa8
// 地址：0x41b79aa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b79aa8(float *param_1)

{
  if (*param_1 < 0.0) {
    return false;
  }
  return 0.0 <= param_1[1];
}
