// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41e07fb4
// 地址：0x41e07fb4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41e07fb4(void)

{
  int iVar1;

  iVar1 = _DAT_41e65034;
  if (_DAT_41e65034 == 0) {
    iVar1 = 100;
  }
  return iVar1;
}
