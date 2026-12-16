// 功能：由 KeyDelegate::qt_metacall（0x17e308）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0017e19c
// 地址：0x17e19c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017e19c(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  void *pvStack_10;
  char **ppcStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    // 通过 Qt 元对象激活信号。
    case 0:
      pcStack_14 = *(char **)param_4[1];
      ppcStack_c = &pcStack_14;
      pvStack_10 = (void *)0x0;
      pcStack_18 = KeyDelegate::staticMetaObject;
      QMetaObject::activate(param_1,(QMetaObject *)KeyDelegate::staticMetaObject,0,&pvStack_10);
      return;
    // 通过 Qt 元对象激活信号。
    case 1:
      pcStack_14 = *(char **)param_4[1];
      ppcStack_c = &pcStack_14;
      pvStack_10 = (void *)0x0;
      pcStack_18 = KeyDelegate::staticMetaObject;
      QMetaObject::activate(param_1,(QMetaObject *)KeyDelegate::staticMetaObject,1,&pvStack_10);
      return;
    // 分发信号 signal_3sClick。
    case 2:
      KeyDelegate::signal_3sClick((KeyDelegate *)param_1,*(undefined4 *)param_4[1]);
      return;
    // 分发信号 signal_10sClick。
    case 3:
      KeyDelegate::signal_10sClick((KeyDelegate *)param_1,*(undefined4 *)param_4[1]);
      return;
    // 调用槽 slot_timeout_keyUpLong。
    case 4:
      uStack_24 = 1;
      uStack_20 = 0x66;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyUpLong()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyUpLong");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x66);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong03s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_3sClick((KeyDelegate *)param_1,0);
      return;
    // 调用槽 slot_timeout_keyDoLong。
    case 5:
      uStack_24 = 1;
      uStack_20 = 0x6c;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyDoLong()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyDoLong");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong03s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_3sClick((KeyDelegate *)param_1,1);
      return;
    // 调用槽 slot_timeout_keyEnLong。
    case 6:
      uStack_24 = 1;
      uStack_20 = 0x73;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyEnLong()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyEnLong");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x73);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong03s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_3sClick((KeyDelegate *)param_1,3);
      return;
    // 调用槽 slot_timeout_keyReLong。
    case 7:
      uStack_24 = 1;
      uStack_20 = 0x79;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyReLong()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyReLong");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x79);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong03s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_3sClick((KeyDelegate *)param_1,2);
      return;
    // 调用槽 slot_timeout_keyFnLong。
    case 8:
      uStack_24 = 1;
      uStack_20 = 0x80;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyFnLong()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyFnLong");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x80);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong03s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_3sClick((KeyDelegate *)param_1,4);
      return;
    // 调用槽 slot_timeout_keyUpLong10s。
    case 9:
      uStack_24 = 1;
      uStack_20 = 0x8c;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyUpLong10s()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyUpLong10s");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong10s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_10sClick((KeyDelegate *)param_1,0);
      return;
    // 调用槽 slot_timeout_keyDoLong10s。
    case 10:
      uStack_24 = 1;
      uStack_20 = 0x93;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyDoLong10s()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyDoLong10s");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x93);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong10s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_10sClick((KeyDelegate *)param_1,1);
      return;
    // 调用槽 slot_timeout_keyEnLong10s。
    case 0xb:
      uStack_24 = 1;
      uStack_20 = 0x9a;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyEnLong10s()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyEnLong10s");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9a);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong10s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_10sClick((KeyDelegate *)param_1,3);
      return;
    // 调用槽 slot_timeout_keyReLong10s。
    case 0xc:
      uStack_24 = 1;
      uStack_20 = 0xa1;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyReLong10s()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyReLong10s");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa1);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong10s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_10sClick((KeyDelegate *)param_1,2);
      return;
    // 调用槽 slot_timeout_keyFnLong10s。
    case 0xd:
      uStack_24 = 1;
      uStack_20 = 0xa8;
      pcStack_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
      pcStack_18 = "void KeyDelegate::slot_timeout_keyFnLong10s()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyFnLong10s");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa8);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
      QDebug::operator<<(pQVar1,"keylong10s:");
      QDebug::~QDebug(aQStack_28);
      param_1[0xbc] = (QObject)0x1;
      QTimer::stop();
      KeyDelegate::signal_10sClick((KeyDelegate *)param_1,4);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == KeyDelegate::signal_shortClick) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == KeyDelegate::signal_longClick) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == KeyDelegate::signal_3sClick) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == KeyDelegate::signal_10sClick) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
  }
  return;
}
