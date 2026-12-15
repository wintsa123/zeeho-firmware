// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b22822
// 地址：0x41b22822
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b22822(int param_1)

{
  bool bVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1b) < 0) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (*(int *)(param_1 + 0x28) != 0) {
      return *(int *)(*(int *)(param_1 + 0x28) + 0xd0) == 1;
    }
  }
  return bVar1;
}
