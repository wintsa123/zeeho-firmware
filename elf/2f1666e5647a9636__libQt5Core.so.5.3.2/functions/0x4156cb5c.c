// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5ca0、QVariant::QVariant、FUN_414dac86、QString::startsWith、FUN_4156ad8e，操作全局量 LAB_4156cc12，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156cb5c
// 地址：0x4156cb5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_4156cb5c(QVariant *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  QString *this;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_40;
  undefined1 *local_3c;
  QVariant aQStack_38 [20];

  iVar3 = 0;
  FUN_414e5ca0(&local_40);
  do {
    if (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) <= iVar3) {
      QVariant::QVariant(param_1,(QStringList *)&local_40);
LAB_4156cc12:
      FUN_414dac86(&local_40);
      return param_1;
    }
    iVar4 = *(int *)(local_40 + 8) + iVar3;
    iVar5 = local_40 + 0x10;
    iVar2 = QString::startsWith((QString *)(iVar5 + iVar4 * 4),0x40,1);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar5 + iVar4 * 4);
      if ((*(int *)(iVar2 + 4) < 2) || (sVar1 = FUN_4156ad8e(iVar2,1), sVar1 != 0x40)) {
        iVar3 = 0;
        local_3c = QListData::shared_null;
        while( true ) {
          iVar2 = *param_2;
          if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
          FUN_4156c838(aQStack_38,iVar2 + 0x10 + (*(int *)(iVar2 + 8) + iVar3) * 4);
          FUN_4156fc5c((QList *)&local_3c,aQStack_38);
          iVar3 = iVar3 + 1;
          QVariant::~QVariant(aQStack_38);
        }
        QVariant::QVariant(param_1,(QList *)&local_3c);
        FUN_4156f1da((QList *)&local_3c);
        goto LAB_4156cc12;
      }
      this = (QString *)FUN_415131ae(&local_40,iVar3);
      QString::remove(this,0,1);
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
