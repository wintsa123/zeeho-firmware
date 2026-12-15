// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、FUN_4202582c、dbus_free，操作全局量 DAT_420341cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42025a60
// 地址：0x42025a60
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_42025a60(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)dbus_malloc0(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = 1;
    iVar2 = FUN_4202582c(&DAT_420341cc);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      dbus_free(puVar1);
      return (undefined4 *)0x0;
    }
    *(byte *)(iVar2 + 0x20) = *(byte *)(iVar2 + 0x20) | 1;
  }
  return puVar1;
}
