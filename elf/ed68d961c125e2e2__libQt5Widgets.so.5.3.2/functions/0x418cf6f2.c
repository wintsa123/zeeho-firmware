// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x21100、0x100、0x200，返回处理结果。
// 名称：FUN_418cf6f2
// 地址：0x418cf6f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418cf6f2(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 & 2;
  if ((int)(param_1 << 0x1d) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 0x30) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((int)(param_1 << 0x1f) < 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 0x21100) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  if ((int)(param_1 << 0x16) < 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0xc00) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  return uVar1;
}
