// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、dbus_message_ref、dbus_message_iter_next、QDBusArgument::QDBusArgument，读写参数对象字段，返回处理结果。
// 名称：FUN_00038376
// 地址：0x38376
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_00038376(QDBusArgument *param_1,undefined4 *param_2)

{
  QDBusArgumentPrivate *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  pQVar1 = operator_new(0x4c);
  *(undefined4 *)(pQVar1 + 8) = param_2[2];
  *(undefined4 *)pQVar1 = 0;
  *(undefined4 *)(pQVar1 + 4) = 1;
  *(undefined4 *)(pQVar1 + 0x48) = 0;
  *(undefined4 *)(pQVar1 + 0xc) = 1;
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  uVar4 = param_2[7];
  *(undefined4 *)(pQVar1 + 0x10) = param_2[4];
  *(undefined4 *)(pQVar1 + 0x14) = uVar2;
  *(undefined4 *)(pQVar1 + 0x18) = uVar3;
  *(undefined4 *)(pQVar1 + 0x1c) = uVar4;
  uVar2 = param_2[9];
  uVar3 = param_2[10];
  uVar4 = param_2[0xb];
  *(undefined4 *)(pQVar1 + 0x20) = param_2[8];
  *(undefined4 *)(pQVar1 + 0x24) = uVar2;
  *(undefined4 *)(pQVar1 + 0x28) = uVar3;
  *(undefined4 *)(pQVar1 + 0x2c) = uVar4;
  uVar2 = param_2[0xd];
  uVar3 = param_2[0xe];
  uVar4 = param_2[0xf];
  *(undefined4 *)(pQVar1 + 0x30) = param_2[0xc];
  *(undefined4 *)(pQVar1 + 0x34) = uVar2;
  *(undefined4 *)(pQVar1 + 0x38) = uVar3;
  *(undefined4 *)(pQVar1 + 0x3c) = uVar4;
  uVar2 = param_2[0x11];
  *(undefined4 *)(pQVar1 + 0x40) = param_2[0x10];
  *(undefined4 *)(pQVar1 + 0x44) = uVar2;
  uVar2 = dbus_message_ref(*param_2);
  *(undefined4 *)pQVar1 = uVar2;
  dbus_message_iter_next(param_2 + 4);
  QDBusArgument::QDBusArgument(param_1,pQVar1);
  return param_1;
}
