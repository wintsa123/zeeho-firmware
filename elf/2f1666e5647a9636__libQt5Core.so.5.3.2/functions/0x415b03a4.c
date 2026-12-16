// 功能：实现 singleShot：处理相关业务逻辑；调用 QTimer::singleShot、strchr、QMessageLogger::warning、QByteArray::QByteArray、QMetaObject::invokeMethod，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：singleShot
// 地址：0x415b03a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::singleShot(int, QObject const*, char const*) */

void QTimer::singleShot(int param_1,QObject *param_2,char *param_3)

{
  char *pcVar1;
  void *pvVar2;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if ((param_2 != (QObject *)0x0) && (param_3 != (char *)0x0)) {
    if (param_1 == 0) {
      pcVar1 = strchr(param_3,0x28);
      if ((pcVar1 == (char *)0x0) || (2 < (byte)*param_3 - 0x30)) {
        iStack_2c = 1;
        iStack_28 = 0x15d;
        pcStack_24 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qtimer.cpp"
        ;
        pcStack_20 =
        "static void QTimer::singleShot(int, Qt::TimerType, const QObject*, const char*)";
        pcStack_1c = "default";
        QMessageLogger::warning((char *)&iStack_2c,"QTimer::singleShot: Invalid slot specification")
        ;
      }
      else {
        QByteArray::QByteArray
                  ((QByteArray *)&iStack_80,param_3 + 1,(int)(pcVar1 + (-1 - (int)param_3)));
        iStack_7c = param_1;
        iStack_78 = param_1;
        iStack_74 = param_1;
        iStack_70 = param_1;
        iStack_6c = param_1;
        iStack_68 = param_1;
        iStack_64 = param_1;
        iStack_60 = param_1;
        iStack_5c = param_1;
        iStack_58 = param_1;
        iStack_54 = param_1;
        iStack_50 = param_1;
        iStack_4c = param_1;
        iStack_48 = param_1;
        iStack_44 = param_1;
        iStack_40 = param_1;
        iStack_3c = param_1;
        iStack_38 = param_1;
        iStack_34 = param_1;
        iStack_30 = param_1;
        iStack_2c = param_1;
        iStack_28 = param_1;
        QMetaObject::invokeMethod
                  (param_2,iStack_80 + *(int *)(iStack_80 + 0xc),2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
                   ,0,0,0,0,0);
        FUN_414d7bbc((QByteArray *)&iStack_80);
      }
    }
    else {
      pvVar2 = operator_new(0xc);
      FUN_415b01f0(pvVar2,param_1,1999 < param_1,param_2,param_3);
    }
  }
  return;
}
