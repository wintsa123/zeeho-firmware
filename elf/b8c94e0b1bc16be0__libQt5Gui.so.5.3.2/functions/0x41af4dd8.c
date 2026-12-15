// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff、0xffffff，返回处理结果。
// 名称：FUN_41af4dd8
// 地址：0x41af4dd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41af4dd8(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xffff) >> 8;
  if (uVar1 == (param_1 & 0xffffff) >> 0x10) {
    return (param_1 & 0xff) == uVar1;
  }
  return false;
}
