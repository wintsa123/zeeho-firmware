// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::objectName、QMetaObject::className、strlen、QString::fromUtf8_helper、FUN_4186dfd8，操作全局量 DAT_4199d248、DAT_4199d264，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4189498e
// 地址：0x4189498e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189498e(QString *param_1,QString *param_2,undefined *param_3,undefined4 param_4)

{
  QString *pQVar1;
  char *__s;
  QString *local_28;
  QString *local_24;
  undefined *local_20;
  QString *local_1c;

  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = (QString *)param_4;
  QObject::objectName();
  if (*(int *)(local_28 + 4) == 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x14))();
    __s = (char *)QMetaObject::className();
    if (__s != (char *)0x0) {
      strlen(__s);
    }
    QString::fromUtf8_helper((char *)&local_24,(int)__s);
    local_20 = &DAT_4199d248;
    local_1c = local_24;
    if (1 < *(int *)local_24 + 1U) {
      FUN_4186dfd8();
    }
    QString::append((QString *)&local_1c);
    pQVar1 = local_1c;
    local_1c = local_28;
    local_28 = pQVar1;
    FUN_4186e0ca((QString *)&local_1c);
    FUN_4186e0ca(&local_20);
    FUN_4186e0ca(&local_24);
  }
  local_1c = (QString *)&DAT_4199d264;
  QString::append((QString *)&local_28);
  FUN_4186e0ca((QString *)&local_1c);
  QObject::setObjectName(param_1);
  FUN_4186e0ca(&local_28);
  return;
}
