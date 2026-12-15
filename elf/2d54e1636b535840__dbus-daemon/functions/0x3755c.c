// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000374b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003755c
// 地址：0x3755c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0003755c(int param_1,uint *param_2)

{
  byte bVar1;

  FUN_000374b0();
  bVar1 = *(byte *)(param_1 + 0x34) & 1;
  if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
    if ((*(uint *)(param_1 + 0x30) & 0x7f) == 0) {
      *param_2 = (*(uint *)(param_1 + 0x30) & 0xffff) >> 8;
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
  }
  return bVar1;
}
