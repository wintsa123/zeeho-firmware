// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、FUN_4202d4dc、dbus_free、thunk_FUN_4202d33c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420249d4
// 地址：0x420249d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_420249d4(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)dbus_malloc0(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1 + 1;
    *puVar1 = 1;
    *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfe;
    puVar1[6] = 0x8000000;
    puVar1[7] = 0x10;
    puVar1[8] = 0;
    iVar2 = FUN_4202d4dc(puVar3);
    if (iVar2 == 0) {
      dbus_free(puVar1);
      return (undefined4 *)0x0;
    }
    thunk_FUN_4202d33c(puVar3,0x20);
    thunk_FUN_4202d33c(puVar3,0);
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfb;
  }
  return puVar1;
}
