// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202b288
// 地址：0x4202b288
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b288(undefined4 param_1,undefined4 param_2,byte param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)dbus_malloc0(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[4] = param_5;
    puVar1[2] = param_2;
    puVar1[3] = param_4;
    puVar1[5] = param_6;
    *(byte *)(puVar1 + 8) = *(byte *)(puVar1 + 8) & 0xfe | param_3 & 1;
    *puVar1 = 1;
  }
  return;
}
