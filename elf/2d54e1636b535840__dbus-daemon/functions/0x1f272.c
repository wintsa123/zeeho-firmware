// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030c88、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f272
// 地址：0x1f272
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f272(int param_1)

{
  int iVar1;

  iVar1 = FUN_00030c88(param_1 + 8);
  if (iVar1 == 0) {
    FUN_00024214(*(undefined4 *)(param_1 + 0x18),"org.freedesktop.DBus.Error.NoMemory",0);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return;
  }
  return;
}
