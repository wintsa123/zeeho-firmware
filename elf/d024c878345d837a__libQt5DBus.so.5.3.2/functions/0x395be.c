// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_get_arg_type、dbus_message_iter_get_element_type、FUN_000394a8、QVariant::QVariant、FUN_00022f88，操作全局量 LAB_00039782、LAB_00039732，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000395be
// 地址：0x395be
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_000395be(QVariant *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  double local_28 [2];

  iVar3 = param_2 + 0x10;
  uVar1 = dbus_message_iter_get_arg_type(iVar3);
  switch(uVar1) {
  case 0x61:
    iVar3 = dbus_message_iter_get_element_type(iVar3);
    if (iVar3 == 0x73) {
      FUN_000394a8((QByteArray *)local_28,param_2);
      QVariant::QVariant(param_1,(QStringList *)local_28);
      FUN_00022f88((QByteArray *)local_28);
      return param_1;
    }
    if (iVar3 == 0x79) {
      FUN_0003828e((QByteArray *)local_28);
      QVariant::QVariant(param_1,(QByteArray *)local_28);
      FUN_00022f3c((QByteArray *)local_28);
      return param_1;
    }
    goto LAB_00039782;
  case 0x62:
    iVar3 = FUN_00037ff4(iVar3);
    QVariant::QVariant(param_1,iVar3 != 0);
    break;
  case 100:
    local_28[0] = 0.0;
    dbus_message_iter_get_basic(iVar3,local_28);
    dbus_message_iter_next(iVar3);
    QVariant::QVariant(param_1,local_28[0]);
    break;
  case 0x67:
    FUN_00039ee0(local_28);
    iVar3 = FUN_0002f9bc();
    goto LAB_00039732;
  case 0x68:
    if (*(int *)(param_2 + 8) << 0x1f < 0) {
      FUN_00039e38((QDBusUnixFileDescriptor *)local_28);
      iVar3 = FUN_00032360();
      QVariant::QVariant(param_1,iVar3,(QDBusUnixFileDescriptor *)local_28,0);
      QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)local_28);
      return param_1;
    }
  default:
    uVar1 = dbus_message_iter_get_arg_type(iVar3);
    dbus_message_iter_next(iVar3);
    uVar2 = 1;
    iVar3 = 0x1f;
    local_28[0] = (double)CONCAT44(local_28[0]._4_4_,uVar1);
    goto LAB_0003962c;
  case 0x69:
    iVar3 = FUN_0003800e(iVar3);
    QVariant::QVariant(param_1,iVar3);
    break;
  case 0x6e:
    local_28[0] = (double)((ulonglong)local_28[0]._2_6_ << 0x10);
    dbus_message_iter_get_basic(iVar3,local_28);
    dbus_message_iter_next(iVar3);
    uVar2 = 0;
    iVar3 = 0x21;
    goto LAB_0003962c;
  case 0x6f:
    FUN_00039eac(local_28);
    iVar3 = FUN_0002f93c();
LAB_00039732:
    QVariant::QVariant(param_1,iVar3,local_28,0);
LAB_0003971e:
    FUN_00022f08(local_28);
    break;
  case 0x71:
    local_28[0] = (double)((ulonglong)local_28[0]._2_6_ << 0x10);
    dbus_message_iter_get_basic(iVar3,local_28);
    dbus_message_iter_next(iVar3);
    uVar2 = 0;
    iVar3 = 0x24;
    goto LAB_0003962c;
  case 0x72:
LAB_00039782:
    FUN_00038376((QDBusArgument *)local_28);
    iVar3 = FUN_0002ae9c();
    QVariant::QVariant(param_1,iVar3,(QDBusArgument *)local_28,0);
    QDBusArgument::~QDBusArgument((QDBusArgument *)local_28);
    break;
  case 0x73:
    FUN_00039e1c((QString *)local_28);
    QVariant::QVariant(param_1,(QString *)local_28);
    goto LAB_0003971e;
  case 0x74:
    local_28[0] = 0.0;
    dbus_message_iter_get_basic(iVar3,local_28);
    dbus_message_iter_next(iVar3);
    QVariant::QVariant(param_1,(ulonglong)local_28[0]);
    break;
  case 0x75:
    uVar2 = FUN_00037ff4(iVar3);
    QVariant::QVariant(param_1,uVar2);
    break;
  case 0x76:
    FUN_0003a34c((QVariant *)local_28);
    iVar3 = FUN_0002ee90();
    QVariant::QVariant(param_1,iVar3,(QVariant *)local_28,0);
    QVariant::~QVariant((QVariant *)local_28);
    break;
  case 0x78:
    local_28[0] = 0.0;
    dbus_message_iter_get_basic(iVar3,local_28);
    dbus_message_iter_next(iVar3);
    QVariant::QVariant(param_1,(longlong)local_28[0]);
    break;
  case 0x79:
    local_28[0] = (double)((ulonglong)local_28[0] & 0xffffffffffffff00);
    dbus_message_iter_get_basic(iVar3,local_28);
    dbus_message_iter_next(iVar3);
    uVar2 = 0;
    iVar3 = 0x25;
LAB_0003962c:
    QVariant::QVariant(param_1,iVar3,local_28,uVar2);
  }
  return param_1;
}
