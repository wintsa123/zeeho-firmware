// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8e8，返回处理结果。
// 名称：FUN_4159f608
// 地址：0x4159f608
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159f608(int param_1)

{
  if (qMetaTypeGuiHelper == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 * 0x24 + qMetaTypeGuiHelper + -0x8e8);
}
