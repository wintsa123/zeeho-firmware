// 功能：实现 fromUserInput：处理相关业务逻辑；调用 QUrl::fromUserInput、QString::trimmed、QDir::isRelativePath、fromLocalFile、QUrl，操作全局量 LAB_41565df8、DAT_4167fbe0，根据条件分支处理，读写参数对象字段。
// 名称：fromUserInput
// 地址：0x41565d18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::fromUserInput(QString const&) */

QString * QUrl::fromUserInput(QString *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  QString aQStack_34 [4];
  QUrl aQStack_30 [4];
  QUrl aQStack_2c [4];
  undefined *local_28;
  undefined *local_24;

  QString::trimmed();
  iVar1 = QDir::isRelativePath(aQStack_34);
  if (iVar1 == 0) {
    fromLocalFile((QUrl *)param_1,aQStack_34);
    goto LAB_41565df8;
  }
  QUrl(aQStack_30,aQStack_34,0);
  local_28 = &DAT_4167fbe0;
  local_24 = &DAT_4167fbe0;
  FUN_414d5462();
  QString::append((QString *)&local_24,aQStack_34);
  QUrl(aQStack_2c,(QString *)&local_24,0);
  FUN_414d7bdc((QString *)&local_24);
  FUN_414d7bdc((QString *)&local_28);
  iVar1 = isValid(aQStack_30);
  if (iVar1 == 0) {
LAB_41565e06:
    uVar2 = isValid(aQStack_2c);
    if (uVar2 != 0) {
      host((QString *)&local_28,aQStack_2c,0x7f00000);
      if (*(int *)(local_28 + 4) == 0) {
        path((QString *)&local_24,aQStack_2c,0x7f00000);
        uVar2 = (uint)(*(int *)(local_24 + 4) != 0);
        FUN_414d7bdc((QString *)&local_24);
      }
      FUN_414d7bdc((QString *)&local_28);
      if (uVar2 != 0) {
        QString::indexOf(aQStack_34,0x2e,0,1);
        QString::left((int)&local_24);
        QString::toLower();
        FUN_414d7bdc((QString *)&local_24);
        local_24 = &DAT_4167fbc8;
        iVar1 = ::operator==((QString *)&local_28,(QString *)&local_24);
        FUN_414d7bdc((QString *)&local_24);
        if (iVar1 != 0) {
          local_24 = &DAT_4167fbc8;
          setScheme(aQStack_2c,(QString *)&local_24);
          FUN_414d7bdc((QString *)&local_24);
        }
        QUrl((QUrl *)&local_24,aQStack_2c);
        FUN_41565c1c(param_1,(QString *)&local_24);
        ~QUrl((QUrl *)&local_24);
        FUN_414d7bdc((QString *)&local_28);
        goto LAB_41565dec;
      }
    }
    QUrl((QUrl *)param_1);
  }
  else {
    scheme();
    if (*(int *)(local_24 + 4) == 0) {
      bVar3 = false;
    }
    else {
      iVar1 = port(aQStack_2c,-1);
      bVar3 = iVar1 == -1;
    }
    FUN_414d7bdc((QString *)&local_24);
    if (!bVar3) goto LAB_41565e06;
    QUrl((QUrl *)&local_24,aQStack_30);
    FUN_41565c1c(param_1,(QString *)&local_24);
    ~QUrl((QUrl *)&local_24);
  }
LAB_41565dec:
  ~QUrl(aQStack_2c);
  ~QUrl(aQStack_30);
LAB_41565df8:
  FUN_414d7bdc(aQStack_34);
  return param_1;
}
