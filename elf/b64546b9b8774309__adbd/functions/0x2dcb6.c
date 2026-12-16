// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c0424，根据条件分支处理，使用常量 0xffff0000、0xff00、0xff000000，返回处理结果。
// 名称：FUN_0002dcb6
// 地址：0x2dcb6
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002dcb6(uint param_1)

{
  uint uVar1;

  if ((param_1 & 0xffff0000) == 0) {
    if ((param_1 & 0xff00) == 0) {
      uVar1 = (uint)(byte)(&DAT_000c0424)[param_1];
    }
    else {
      uVar1 = (byte)(&DAT_000c0424)[param_1 >> 8] + 8;
    }
  }
  else if ((param_1 & 0xff000000) == 0) {
    uVar1 = (byte)(&DAT_000c0424)[param_1 >> 0x10] + 0x10;
  }
  else {
    uVar1 = (byte)(&DAT_000c0424)[param_1 >> 0x18] + 0x18;
  }
  return uVar1;
}
