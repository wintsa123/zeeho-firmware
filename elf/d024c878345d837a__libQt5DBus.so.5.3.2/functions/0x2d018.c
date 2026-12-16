// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_000248c4、QDBusMessage、FUN_0002aabc、QDBusMessage::type，使用字符串 "QDBusMessage(type="，并访问全局量 DAT_00043ab7，按多分支选择处理路径。
// 名称：operator<<
// 地址：0x2d018
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QDBusMessage const&) */

undefined4 operator<<(undefined4 param_1,int *param_2,QDBusMessage *param_3)

{
  undefined4 uVar1;
  int iVar2;
  QTextStream *this;
  bool bVar3;
  QVariant *pQVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar1 = FUN_000248c4(param_2,"QDBusMessage(type=");
  FUN_0002aabc(&local_34,uVar1);
  uVar1 = QDBusMessage::type(param_3);
  switch(uVar1) {
  case 1:
    pcVar5 = "MethodCall";
    break;
  case 2:
    pcVar5 = "MethodReturn";
    break;
  case 3:
    pcVar5 = "Error";
    break;
  case 4:
    pcVar5 = "Signal";
    break;
  default:
    pcVar5 = "Invalid";
  }
  uVar1 = FUN_000248c4(&local_34,pcVar5);
  FUN_0002aabc((QDBusUtil *)&local_30,uVar1);
  uVar1 = FUN_000248c4((QDBusUtil *)&local_30,", service=");
  QDBusMessage::service();
  FUN_000248ee(uVar1,(QChar *)local_2c);
  FUN_00022f08((QChar *)local_2c);
  FUN_0002c29c((QDBusUtil *)&local_30);
  FUN_0002c29c(&local_34);
  iVar2 = QDBusMessage::type(param_3);
  if ((iVar2 == 1) || (iVar2 = QDBusMessage::type(param_3), iVar2 == 4)) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar1 = FUN_000248c4(param_2,", path=");
    QDBusMessage::path();
    uVar1 = FUN_000248ee(uVar1,&local_34);
    uVar1 = FUN_000248c4(uVar1,", interface=");
    QDBusMessage::interface();
    uVar1 = FUN_000248ee(uVar1,(QDBusUtil *)&local_30);
    uVar1 = FUN_000248c4(uVar1,", member=");
    QDBusMessage::member();
    FUN_000248ee(uVar1,(QChar *)local_2c);
    FUN_00022f08((QChar *)local_2c);
    FUN_00022f08((QDBusUtil *)&local_30);
    FUN_00022f08(&local_34);
  }
  iVar2 = QDBusMessage::type(param_3);
  if (iVar2 == 3) {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar1 = FUN_000248c4(param_2,", error name=");
    QDBusMessage::errorName();
    uVar1 = FUN_000248ee(uVar1,(QDBusUtil *)&local_30);
    uVar1 = FUN_000248c4(uVar1,", error message=");
    QDBusMessage::errorMessage();
    FUN_000248ee(uVar1,(QChar *)local_2c);
    FUN_00022f08((QChar *)local_2c);
    FUN_00022f08((QDBusUtil *)&local_30);
  }
  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar1 = FUN_000248c4(param_2,", signature=");
  QDBusMessage::signature();
  uVar1 = FUN_000248ee(uVar1,(QChar *)local_2c);
  FUN_000248c4(uVar1,", contents=(");
  FUN_00022f08((QChar *)local_2c);
  FUN_0002aabc(&local_34,param_2);
  QDBusMessage::arguments();
  iVar2 = *(int *)(local_38 + 0xc);
  bVar3 = true;
  for (puVar6 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
      (undefined4 *)(local_38 + 0x10 + iVar2 * 4) != puVar6; puVar6 = puVar6 + 1) {
    if (!bVar3) {
      *(undefined1 *)(local_34 + 0x14) = 0;
      FUN_000248c4(&local_34,&DAT_00043ab7);
    }
    pQVar4 = (QVariant *)*puVar6;
    *(undefined1 *)(local_34 + 0x14) = 0;
    QDBusUtil::argumentToString((QDBusUtil *)&local_30,pQVar4);
    QString::toLocal8Bit_helper((QChar *)local_2c,local_30 + *(int *)(local_30 + 0xc));
    FUN_000248c4(&local_34,*(int *)(local_2c[0] + 0xc) + local_2c[0]);
    FUN_00022f3c((QChar *)local_2c);
    FUN_00022f08((QDBusUtil *)&local_30);
    bVar3 = false;
  }
  FUN_000242b0(&local_38);
  FUN_0002c29c(&local_34);
  *(undefined1 *)(*param_2 + 0x14) = 0;
  FUN_000248c4(param_2,&DAT_000434ce);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  FUN_0002aabc(param_1,param_2);
  return param_1;
}
