// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2279e
// 地址：0x41b2279e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2279e(int *param_1)

{
  uint uVar1;

  if (*(char *)((int)param_1 + 0x2b) < '\0') {
    uVar1 = param_1[2] & ~(param_1[2] >> 0x1f);
  }
  else {
    uVar1 = 0;
  }
  return uVar1 + *param_1 + param_1[1];
}
