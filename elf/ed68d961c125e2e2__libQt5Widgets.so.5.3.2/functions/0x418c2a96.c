// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::type、QVariant::typeName、QMessageLogger::warning、types、QVariant::toDouble，使用字符串 "QVariant operator+(const QVariant&, const QVa…"，并访问全局量 LAB_418c2b40，根据条件分支处理。
// 名称：FUN_418c2a96
// 地址：0x418c2a96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Private * FUN_418c2a96(Private *param_1,bool *param_2,bool *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  QDateTime aQStack_54 [4];
  QTime aQStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  iVar1 = QVariant::type();
  iVar2 = QVariant::type();
  if (iVar1 != iVar2) {
    local_40 = 1;
    uStack_3c = 0x77f;
    local_34 = "QVariant operator+(const QVariant&, const QVariant&)";
    local_38 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qabstractspinbox.cpp";
    local_30 = "default";
    uVar3 = QVariant::typeName();
    uVar4 = QVariant::typeName();
    QMessageLogger::warning
              ((char *)&local_40,
               "QAbstractSpinBox: Internal error: Different types (%s vs %s) (%s:%d)",uVar3,uVar4,
               "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qabstractspinbox.cpp"
               ,0x780);
  }
  iVar1 = QVariant::type();
  if (iVar1 == 6) {
    uVar3 = QVariant::toDouble(param_2);
    uVar4 = QVariant::toDouble(param_3);
    QVariant::QVariant((QVariant *)&local_40,
                       (double)CONCAT44(extraout_s1,uVar3) + (double)CONCAT44(extraout_s1_00,uVar4))
    ;
    goto LAB_418c2b40;
  }
  if (iVar1 == 0x10) {
    QVariant::toDateTime();
    QVariant::toDateTime();
    QDate::QDate((QDate *)&local_40,100,1,1);
    QTime::QTime((QTime *)&local_48,0,0,0,0);
    QDateTime::QDateTime((QDateTime *)&local_44,(QDate *)&local_40,(QTime *)&local_48,0);
    QDateTime::daysTo((QDateTime *)&local_44);
    QDateTime::addDays(CONCAT44((QDateTime *)&local_4c,aQStack_50));
    QDateTime::~QDateTime((QDateTime *)&local_44);
    QDateTime::~QDateTime((QDateTime *)&local_4c);
    local_4c = QDateTime::time();
    local_48 = 0xffffffff;
    local_44 = QDateTime::time();
    QTime::msecsTo((QTime *)&local_48);
    local_40 = QTime::addMSecs((int)&local_4c);
    QDateTime::setTime(aQStack_50);
    QVariant::QVariant((QVariant *)&local_40,(QDateTime *)aQStack_50);
    std::swap<QVariant::Private>(param_1,(Private *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QDateTime::~QDateTime((QDateTime *)aQStack_50);
    QDateTime::~QDateTime(aQStack_54);
    return param_1;
  }
  if (iVar1 != 2) {
    return param_1;
  }
  iVar1 = QVariant::toInt(param_2);
  iVar2 = QVariant::toInt(param_3);
  if (iVar1 < 1) {
    if ((iVar1 == 0) || (-0x80000000 - iVar1 < iVar2)) goto LAB_418c2b6a;
    iVar5 = -0x80000000;
  }
  else {
    iVar5 = 0x7fffffff;
    if (iVar2 < 0x7fffffff - iVar1) {
LAB_418c2b6a:
      iVar5 = iVar1 + iVar2;
    }
  }
  QVariant::QVariant((QVariant *)&local_40,iVar5);
LAB_418c2b40:
  std::swap<QVariant::Private>(param_1,(Private *)&local_40);
  QVariant::~QVariant((QVariant *)&local_40);
  return param_1;
}
