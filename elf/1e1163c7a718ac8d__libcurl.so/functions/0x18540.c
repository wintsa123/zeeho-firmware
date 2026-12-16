// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00057ed8、DAT_00057edc，根据条件分支处理，返回处理结果。
// 名称：FUN_00018540
// 地址：0x18540
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00018540(int param_1)

{
  if (param_1 == 0x10) {
    return &DAT_00057ed8;
  }
  if (param_1 == 0x20) {
    return &DAT_00057edc;
  }
  if (param_1 == 8) {
    return &DAT_00057ed4;
  }
  return &DAT_00061b48;
}
