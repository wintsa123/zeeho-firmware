// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d520、FUN_4202c6b8、dbus_free、FUN_4202c68c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42015e60
// 地址：0x42015e60
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42015e60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_4202d520();
  iVar1 = FUN_4202c6b8(param_1 + 0x10);
  do {
    if (iVar1 == 0) break;
    FUN_4202d520(*(undefined4 *)(iVar1 + 8));
    dbus_free(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *(int *)(param_1 + 0x10));
  FUN_4202c68c(param_1 + 0x10);
  iVar1 = FUN_4202c6b8(param_1 + 0x14);
  do {
    if (iVar1 == 0) break;
    FUN_4202d520(*(undefined4 *)(iVar1 + 8));
    dbus_free(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *(int *)(param_1 + 0x14));
  FUN_4202c68c(param_1 + 0x14);
  dbus_free(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
