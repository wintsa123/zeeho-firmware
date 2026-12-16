// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::split、FUN_4151b6c0、QByteArray::mid、QByteArray::toInt、FUN_414d7bbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415196d4
// 地址：0x415196d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDate * FUN_415196d4(QDate *param_1,QByteArray *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  QByteArray *pQVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  QByteArray aQStack_28 [12];

  cVar1 = *(char *)(*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc));
  if (cVar1 == 'M') {
    QByteArray::split((char)&local_30);
    iVar2 = FUN_4151b6c0(&local_30,0);
    QByteArray::mid((int)aQStack_28,iVar2);
    iVar2 = QByteArray::toInt(aQStack_28,(bool *)0x0,10);
    FUN_414d7bbc(aQStack_28);
    pQVar3 = (QByteArray *)FUN_4151b6c0(&local_30,1);
    QByteArray::toInt(pQVar3,(bool *)0x0,10);
    pQVar3 = (QByteArray *)FUN_4151b6c0(&local_30,2);
    QByteArray::toInt(pQVar3,(bool *)0x0,10);
    QDate::QDate(param_1,param_3,iVar2,1);
    QDate::dayOfWeek(param_1);
    QDate::addDays(CONCAT44(param_1,&local_38));
    *(undefined4 *)param_1 = local_38;
    *(undefined4 *)(param_1 + 4) = uStack_34;
    do {
      QDate::addDays(CONCAT44(param_1,&local_38));
      *(undefined4 *)param_1 = local_38;
      *(undefined4 *)(param_1 + 4) = uStack_34;
      iVar4 = QDate::month();
    } while (iVar2 != iVar4);
    FUN_415155e0(&local_30);
  }
  else if (cVar1 == 'J') {
    QByteArray::mid((int)aQStack_28,(int)param_2);
    QByteArray::toInt(aQStack_28,(bool *)0x0,10);
    FUN_414d7bbc(aQStack_28);
    QDate::QDate((QDate *)aQStack_28,param_3,1,1);
    QDate::addDays(CONCAT44(aQStack_28,&local_30));
    iVar2 = QDate::year();
    iVar2 = QDate::isLeapYear(iVar2);
    if (iVar2 != 0) {
      QDate::addDays(CONCAT44(&local_30,&local_38));
      local_30 = local_38;
      uStack_2c = uStack_34;
    }
    *(undefined4 *)param_1 = local_30;
    *(undefined4 *)(param_1 + 4) = uStack_2c;
  }
  else {
    QByteArray::toInt(param_2,(bool *)0x0,10);
    QDate::QDate((QDate *)aQStack_28,param_3,1,1);
    QDate::addDays(CONCAT44(aQStack_28,param_1));
  }
  return param_1;
}
