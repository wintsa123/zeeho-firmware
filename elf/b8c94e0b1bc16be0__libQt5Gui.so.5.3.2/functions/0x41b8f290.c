// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0xff0000、0xffffff，返回处理结果。
// 名称：FUN_41b8f290
// 地址：0x41b8f290
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b8f290(uint param_1)

{
  uint uVar1;

  if ((param_1 & 0x7fffffff) >> 0x18 == 0x7f) {
    uVar1 = ((param_1 ^ 0xff0000) & 0xffffff) >> 0x17;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
