// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41661df4，根据条件分支处理，使用常量 0x200d、0x200c、0xffff，返回处理结果。
// 名称：FUN_4154a39c
// 地址：0x4154a39c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a39c(int param_1)

{
  if (param_1 == 0x200d) {
    return 0xb;
  }
  if (param_1 == 0x200c) {
    return 4;
  }
  if ((param_1 - 0x1780U & 0xffff) < 0x60) {
    return *(undefined4 *)(&DAT_41661df4 + (param_1 - 0x1780U) * 4);
  }
  return 0;
}
