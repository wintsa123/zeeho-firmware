// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48，读写参数对象字段，返回处理结果。
// 名称：FUN_0001de88
// 地址：0x1de88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0001de88(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002fb48(param_1 + 0xc);
  return *(byte *)(*(int *)(iVar1 + 8) + 0xc) & 1;
}
