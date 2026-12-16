// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cde9c、QString::lastIndexOf、QString::right、QString::toLower、FUN_414d7bdc，使用字符串 "*."，并访问全局量 LAB_415ce050，根据条件分支处理。
// 名称：FUN_415cdede
// 地址：0x415cdede
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cdede(undefined4 param_1,int *param_2,QString *param_3,QString *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QChar *pQVar4;
  int local_54;
  undefined1 *local_50;
  int local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined1 *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_44 = 0;
  uStack_40 = 0;
  local_48 = QListData::shared_null;
  local_3c = QArrayData::shared_null;
  FUN_415cde9c(param_2 + 1,&local_48);
  if (*(int *)(local_48 + 0xc) != *(int *)(local_48 + 8)) goto LAB_415ce050;
  iVar2 = QString::lastIndexOf(param_3,0x2e,0xffffffff,1);
  if (iVar2 != -1) {
    QString::right((int)&local_38);
    QString::toLower();
    FUN_414d7bdc(&local_38);
    if (*(int *)(*param_2 + 0xc) == 0) {
LAB_415cdf60:
      local_50 = QListData::shared_null;
    }
    else {
      piVar3 = (int *)FUN_415ce39c(param_2,&local_54,0);
      if (*piVar3 == *param_2) goto LAB_415cdf60;
      FUN_414e5ca0(&local_50,*piVar3 + 0xc);
    }
    FUN_414e5ca0(&local_38,&local_50);
    local_30 = local_38 + 0x10 + *(int *)(local_38 + 8) * 4;
    local_2c = local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4;
    while( true ) {
      iVar2 = local_30;
      local_34 = 1;
      iVar1 = 1;
      if (local_30 == local_2c) break;
      do {
        local_34 = iVar1;
        QString::QString((QString *)&local_4c,*(int *)(local_54 + 4) + 2,0);
        pQVar4 = (QChar *)(local_4c + *(int *)(local_4c + 0xc));
        QAbstractConcatenable::appendLatin1To("*.",2,pQVar4);
        memcpy(pQVar4 + 4,(void *)(*(int *)(local_54 + 0xc) + local_54),*(int *)(local_54 + 4) << 1)
        ;
        FUN_415cde08(&local_48,iVar2,0x32,(QString *)&local_4c);
        FUN_414d7bdc((QString *)&local_4c);
        iVar1 = local_34 + -1;
      } while (local_34 + -1 != 0);
      local_30 = local_30 + 4;
    }
    FUN_414dac86(&local_38);
    FUN_414dac86(&local_50);
    FUN_414d7bdc(&local_54);
  }
  FUN_415cde9c(param_2 + 2,&local_48,param_3);
LAB_415ce050:
  if (param_4 != (QString *)0x0) {
    QString::operator=(param_4,(QString *)&local_3c);
  }
  FUN_414e5ca0(param_1,&local_48);
  FUN_414d7bdc((QString *)&local_3c);
  FUN_414dac86(&local_48);
  return param_1;
}
