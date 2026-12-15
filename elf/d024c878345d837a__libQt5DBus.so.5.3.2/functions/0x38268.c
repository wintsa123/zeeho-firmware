// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_message_iter_get_arg_type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038268
// 地址：0x38268
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00038268(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dbus_message_iter_get_arg_type(param_1 + 0x10);
  if (iVar1 - 0x67U < 0xd) {
    if ((1 << (iVar1 - 0x67U & 0xff) & 0x1101U) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
