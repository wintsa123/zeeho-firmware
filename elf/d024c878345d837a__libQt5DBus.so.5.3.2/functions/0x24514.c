// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "other"，并访问全局量 DAT_00042168，根据条件分支处理，返回处理结果。
// 名称：FUN_00024514
// 地址：0x24514
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_00024514(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & ~((int)(param_1 - 1U) >> 0x1f);
  if (0x1a < (int)uVar1) {
    uVar1 = 0x1b;
  }
  return "other" + (&DAT_00042168)[uVar1];
}
