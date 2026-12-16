// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::type、QVariant::toDouble、QVariant::QVariant、QDate::QDate、QVariant::toDateTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c2e1c
// 地址：0x418c2e1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Private * FUN_418c2e1c(Private *param_1,QVariant *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  double in_d0;
  undefined4 extraout_s1;
  double dVar3;
  double dVar4;
  undefined4 local_64;
  undefined4 local_60;
  QDateTime aQStack_5c [4];
  undefined4 local_58;
  undefined4 uStack_54;
  QDate aQStack_50 [8];
  undefined4 local_48 [5];

  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  iVar1 = QVariant::type();
  if (iVar1 == 6) {
    uVar2 = QVariant::toDouble((bool *)param_2);
    QVariant::QVariant((QVariant *)local_48,(double)CONCAT44(extraout_s1,uVar2) * in_d0);
  }
  else {
    if (iVar1 == 0x10) {
      QDate::QDate(aQStack_50,100,1,1);
      QVariant::toDateTime();
      QDateTime::date();
      QDate::daysTo(aQStack_50);
      dVar4 = (double)__aeabi_l2d();
      QDateTime::~QDateTime((QDateTime *)&local_58);
      VectorSignedToFloat((int)(longlong)(dVar4 * in_d0),(byte)(in_fpscr >> 0x16) & 3);
      QTime::QTime((QTime *)&local_58,0,0,0,0);
      QVariant::toDateTime();
      local_48[0] = QDateTime::time();
      uVar2 = QTime::msecsTo((QTime *)&local_58);
      QDateTime::~QDateTime((QDateTime *)aQStack_50);
      local_58 = 0;
      uStack_54 = 0x80000000;
      QDate::addDays(CONCAT44((QDateTime *)&local_58,aQStack_50));
      local_64 = 0xffffffff;
      VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      local_60 = QTime::addMSecs((int)&local_64);
      QDateTime::QDateTime(aQStack_5c,aQStack_50,&local_60,0);
      QVariant::QVariant((QVariant *)local_48,aQStack_5c);
      std::swap<QVariant::Private>(param_1,(Private *)local_48);
      QVariant::~QVariant((QVariant *)local_48);
      QDateTime::~QDateTime(aQStack_5c);
      return param_1;
    }
    if (iVar1 != 2) {
      QVariant::operator=((QVariant *)param_1,param_2);
      return param_1;
    }
    uVar2 = QVariant::toInt((bool *)param_2);
    dVar3 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar3 = dVar3 * in_d0;
    dVar4 = 2147483647.0;
    if (dVar3 <= 2147483647.0) {
      dVar4 = dVar3;
      if (dVar3 <= -2147483648.0) {
        dVar4 = -2147483648.0;
      }
    }
    QVariant::QVariant((QVariant *)local_48,(int)(longlong)dVar4);
  }
  std::swap<QVariant::Private>(param_1,(Private *)local_48);
  QVariant::~QVariant((QVariant *)local_48);
  return param_1;
}
