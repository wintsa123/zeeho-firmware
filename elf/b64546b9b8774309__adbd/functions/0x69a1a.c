// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2a2、0x2a3、0x2a1，返回处理结果。
// 名称：FUN_00069a1a
// 地址：0x69a1a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069a1a(int param_1)

{
  if (param_1 == 0x2a2) {
    return 0x35;
  }
  if (param_1 < 0x2a3) {
    if (param_1 == 0x2a1) {
      return 0x36;
    }
    if (param_1 < 0x2a2) {
      if (param_1 == 0x40) {
        return 0x33;
      }
      if (param_1 == 0x2a0) {
        return 0x34;
      }
    }
  }
  return 0xffffffff;
}
