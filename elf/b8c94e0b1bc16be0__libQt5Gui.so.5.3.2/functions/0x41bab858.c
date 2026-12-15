// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bab858
// 地址：0x41bab858
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bab858(int param_1)

{
  uint uVar1;

  uVar1 = *(byte *)(param_1 + 0x29) & 2;
  if ((*(byte *)(param_1 + 0x29) & 2) != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x28);
  }
  return *(undefined4 *)(param_1 + (uVar1 + 2) * 4);
}
