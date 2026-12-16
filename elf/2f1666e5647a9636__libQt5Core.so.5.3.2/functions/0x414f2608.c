// 功能：实现 toString：处理相关业务逻辑；调用 QDate::toString、FUN_414f5538、FUN_414f128c、FUN_414f54e2、QString::arg，使用字符串 "%1-%2-%3"，并访问全局量 LAB_414f2620，按多分支选择处理路径。
// 名称：toString
// 地址：0x414f2608
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::toString(Qt::DateFormat) const */

QDate * QDate::toString(QDate *param_1,QDate *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  QDate *pQVar3;
  QString *this;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  QDate aQStack_40 [4];
  QDate aQStack_3c [4];
  undefined1 auStack_38 [4];
  QDate aQStack_34 [4];
  QString aQStack_30 [4];
  undefined *local_2c [2];

  iVar1 = FUN_414f5538(param_2);
  if (iVar1 == 0) {
LAB_414f2620:
    *(undefined1 **)param_1 = QArrayData::shared_null;
    return param_1;
  }
  switch(param_3) {
  case 1:
    FUN_414f128c(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),&local_4c,&local_48,&local_44);
    if (9999 < local_4c) goto LAB_414f2620;
    pQVar3 = aQStack_34;
    FUN_414f54e2(pQVar3,"%1-%2-%3",0xffffffff);
    QString::arg(aQStack_30,pQVar3,local_4c,4,10,0x30);
    QString::arg(local_2c,aQStack_30,local_48,2,10,0x30);
    QString::arg(param_1,local_2c,local_44,2,10,0x30);
    FUN_414d7bdc(local_2c);
    FUN_414d7bdc(aQStack_30);
    goto LAB_414f2780;
  case 2:
  case 4:
    this = (QString *)local_2c;
    QLocale::system((QLocale *)this);
    QLocale::toString(param_1,this,param_2,1);
    break;
  case 3:
  case 6:
    this = (QString *)local_2c;
    QLocale::QLocale((QLocale *)this);
    QLocale::toString(param_1,this,param_2,1);
    break;
  case 5:
    this = (QString *)local_2c;
    QLocale::system((QLocale *)this);
    QLocale::toString(param_1,this,param_2,0);
    break;
  case 7:
    this = (QString *)local_2c;
    QLocale::QLocale((QLocale *)this);
    QLocale::toString(param_1,this,param_2,0);
    break;
  case 8:
    this = aQStack_30;
    QLocale::QLocale((QLocale *)this,1,0);
    local_2c[0] = &DAT_415e15e8;
    QLocale::toString(param_1,this);
    FUN_414d7bdc(local_2c);
    break;
  default:
    puVar4 = &local_44;
    pQVar3 = aQStack_40;
    FUN_414f128c(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),&local_4c,&local_48,puVar4);
    uVar5 = (undefined2)((uint)puVar4 >> 0x10);
    FUN_414f54e2(pQVar3,"%1 %2 %3 %4",0xffffffff);
    uVar2 = dayOfWeek(param_2);
    shortDayName(aQStack_3c,uVar2,0);
    uVar2 = CONCAT22(uVar5,0x20);
    QString::arg(auStack_38,pQVar3,aQStack_3c,0,uVar2);
    uVar5 = (undefined2)((uint)uVar2 >> 0x10);
    shortMonthName(aQStack_34,local_48,0);
    QString::arg(aQStack_30,auStack_38,aQStack_34,0,CONCAT22(uVar5,0x20));
    QString::arg(local_2c,aQStack_30,local_44,0,10,0x20);
    QString::arg(param_1,local_2c,local_4c,0,10,0x20);
    FUN_414d7bdc(local_2c);
    FUN_414d7bdc(aQStack_30);
    FUN_414d7bdc(aQStack_34);
    FUN_414d7bdc(auStack_38);
    FUN_414d7bdc(aQStack_3c);
LAB_414f2780:
    FUN_414d7bdc(pQVar3);
    return param_1;
  }
  QLocale::~QLocale((QLocale *)this);
  return param_1;
}
