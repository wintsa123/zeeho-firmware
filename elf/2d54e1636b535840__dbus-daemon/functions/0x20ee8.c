// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ff30、FUN_0001f900、FUN_0002cfd4、FUN_0002d000、FUN_0002cfe4，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020ee8
// 地址：0x20ee8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00020ee8(int param_1)

{
  int iVar1;

  FUN_0001ff30();
  FUN_0001f900(param_1);
  FUN_0002cfd4(*(undefined4 *)(param_1 + 8));
  iVar1 = *(int *)(param_1 + 0x80);
  while (iVar1 != 0) {
    FUN_0002d000(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 0x80);
  }
  *(undefined4 *)(param_1 + 0x80) = 1;
  FUN_0002cfe4(*(undefined4 *)(param_1 + 8));
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_00020cac(param_1);
  return;
}
