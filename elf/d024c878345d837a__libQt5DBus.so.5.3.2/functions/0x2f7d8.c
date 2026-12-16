// 功能：QDBusInterface：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x2f7d8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusInterface::qt_metacast(char const*) */

char * QDBusInterface::qt_metacast(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *in_r1;
  QString aQStack_1c [8];

  pcVar2 = (char *)0x0;
  if (in_r1 != (char *)0x0) {
    iVar1 = strcmp(in_r1,"QDBusInterface");
    if (iVar1 != 0) {
      QString::toLatin1_helper(aQStack_1c);
      iVar1 = qstrcmp((QByteArray *)aQStack_1c,in_r1);
      FUN_00022f3c(aQStack_1c);
      if (iVar1 != 0) {
        pcVar2 = (char *)QDBusAbstractInterface::qt_metacast
                                   ((QDBusAbstractInterface *)param_1,in_r1);
        return pcVar2;
      }
    }
    pcVar2 = param_1;
  }
  return pcVar2;
}
