// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::arguments、FUN_414e7c44、FUN_414d5462、FUN_414dac86、FUN_414e76c0，使用字符串 "[options]"，并访问全局量 DAT_415e1064，根据条件分支处理。
// 名称：FUN_414e6f7c
// 地址：0x414e6f7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414e6f7c(QString *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  undefined1 *puVar5;
  QString *pQVar6;
  int local_88;
  undefined1 local_78 [4];
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  int local_60;
  undefined *local_5c;
  int local_58;
  undefined *local_54;
  undefined **local_50;
  int *piStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  QCoreApplication *local_38;
  undefined1 *local_34;
  QString *local_30;
  QString *pQStack_2c;

  local_78[0] = 10;
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QCoreApplication::arguments((QCoreApplication *)&local_48);
  FUN_414e7c44((QString *)&local_38,(QCoreApplication *)&local_48);
  local_70 = *(undefined4 *)local_38;
  FUN_414d5462();
  FUN_414dac86((QCoreApplication *)&local_48);
  local_6c = local_70;
  FUN_414d5462();
  if (*(int *)(*(int *)(param_2 + 4) + 0xc) != *(int *)(*(int *)(param_2 + 4) + 8)) {
    FUN_414e76c0((QString *)&local_6c,0x20);
    FUN_414e779c((QString *)&local_38,"[options]",0,0xffffffff);
    QString::append((QString *)&local_6c,(QString *)&local_38);
    FUN_414d7bdc((QString *)&local_38);
  }
  FUN_414e7fde((QString *)&local_38,param_2 + 0x20);
  for (; (local_34 == (undefined1 *)0x0 && (local_30 != pQStack_2c)); local_30 = local_30 + 0xc) {
    pQVar4 = local_30 + 8;
    local_34 = (undefined1 *)0x1;
    do {
      FUN_414e76c0((QString *)&local_6c,0x20);
      QString::append((QString *)&local_6c,pQVar4);
      local_34 = (undefined1 *)((int)local_34 + -1);
    } while (local_34 != (undefined1 *)0x0);
    local_34 = (undefined1 *)0x0;
  }
  local_34 = (undefined1 *)((int)local_34 + 1);
  FUN_414e7838((QString *)&local_38);
  FUN_414e779c((QString *)&local_50,"Usage: %1",0,0xffffffff);
  QString::arg((QCoreApplication *)&local_48,(QString *)&local_50,(QString *)&local_6c,0,0x20);
  local_38 = (QCoreApplication *)&local_48;
  local_34 = local_78;
  FUN_414e7970(param_1,(QString *)&local_38);
  FUN_414d7bdc((QCoreApplication *)&local_48);
  FUN_414d7bdc((QString *)&local_50);
  if (*(int *)(*(int *)(param_2 + 0x1c) + 4) != 0) {
    local_38 = (QCoreApplication *)(param_2 + 0x1c);
    local_34 = local_78;
    FUN_414e7970(param_1,(QString *)&local_38);
  }
  FUN_414e76c0(param_1,local_78[0]);
  if (*(int *)(*(int *)(param_2 + 4) + 0xc) != *(int *)(*(int *)(param_2 + 4) + 8)) {
    FUN_414e779c((QCoreApplication *)&local_48,"Options:",0,0xffffffff);
    local_38 = (QCoreApplication *)&local_48;
    local_34 = local_78;
    FUN_414e7970(param_1,(QString *)&local_38);
    FUN_414d7bdc((QCoreApplication *)&local_48);
  }
  local_68 = QListData::shared_null;
  FUN_414e8002((QCoreApplication *)&local_48,param_2 + 4);
  local_88 = 0;
  local_40 = local_48 + 0x10 + *(int *)(local_48 + 8) * 4;
  local_3c = local_48 + 0x10 + *(int *)(local_48 + 0xc) * 4;
  while( true ) {
    local_44 = 1;
    iVar1 = 1;
    if (local_40 == local_3c) break;
    do {
      local_44 = iVar1;
      local_64 = QListData::shared_null;
      QCommandLineOption::names();
      FUN_414e7a20((QString *)&local_38,(QString *)&local_50);
      FUN_414dac86((QString *)&local_50);
      while (iVar1 = FUN_414e78b8((QString *)&local_38), pQVar4 = local_30, iVar1 != 0) {
        for (; local_34 != (undefined1 *)0x0; local_34 = local_34 + -1) {
          if (*(int *)(*(int *)pQVar4 + 4) == 1) {
            QString::QString((QString *)&local_54,2,0);
            local_50 = (undefined **)(local_54 + *(int *)(local_54 + 0xc) + 2);
            *(undefined2 *)(local_54 + *(int *)(local_54 + 0xc)) = 0x2d;
            FUN_414dac68(pQVar4,(QString *)&local_50);
            FUN_414dc9cc(&local_64,(QString *)&local_54);
          }
          else {
            local_54 = &DAT_415e1064;
            local_50 = (undefined **)&DAT_415e1064;
            FUN_414d5462(&DAT_415e1064);
            QString::append((QString *)&local_50,pQVar4);
            FUN_414dc9cc(&local_64,(QString *)&local_50);
            FUN_414d7bdc((QString *)&local_50);
          }
          FUN_414d7bdc((QString *)&local_54);
        }
        local_30 = local_30 + 4;
      }
      FUN_414dac86((QString *)&local_38);
      local_38 = (QCoreApplication *)&DAT_415e107c;
      QtPrivate::QStringList_join((QtPrivate *)&local_60,(QStringList *)&local_64,&DAT_415e108c,2);
      FUN_414d7bdc((QString *)&local_38);
      QCommandLineOption::valueName();
      iVar1 = *(int *)(local_38 + 4);
      FUN_414d7bdc((QString *)&local_38);
      if (iVar1 != 0) {
        local_5c = &DAT_415e1094;
        QCommandLineOption::valueName();
        local_50 = &local_5c;
        local_74[0] = 0x3e;
        local_34 = local_74;
        piStack_4c = &local_58;
        local_38 = (QCoreApplication *)&local_50;
        FUN_414e775e((QtPrivate *)&local_60,
                     *(int *)(local_60 + 4) + *(int *)(local_5c + 4) + *(int *)(local_58 + 4) + 1);
        FUN_414e76fe((QtPrivate *)&local_60);
        local_54 = (undefined *)(local_60 + *(int *)(local_60 + 0xc) + *(int *)(local_60 + 4) * 2);
        FUN_414e7dc8((QString *)&local_38,&local_54);
        QString::resize((QString *)&local_60,
                        (int)local_54 - (local_60 + *(int *)(local_60 + 0xc)) >> 1);
        FUN_414d7bdc(&local_58);
        FUN_414d7bdc(&local_5c);
      }
      FUN_414dc9cc(&local_68,&local_60);
      if (local_88 < *(int *)(local_60 + 4)) {
        local_88 = *(int *)(local_60 + 4);
      }
      FUN_414d7bdc(&local_60);
      FUN_414dac86(&local_64);
      iVar1 = local_44 + -1;
    } while (local_44 + -1 != 0);
    local_40 = local_40 + 4;
  }
  iVar1 = 0;
  FUN_414e77f2((QCoreApplication *)&local_48);
  while( true ) {
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 8);
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 0xc);
    if (iVar2 - iVar3 <= iVar1) break;
    puVar5 = local_68 + (*(int *)(local_68 + 8) + iVar1) * 4 + 0x10;
    QCommandLineOption::description();
    FUN_414e6a48((QString *)&local_38,puVar5,local_88 + 1,(QCoreApplication *)&local_48);
    QString::append(param_1,(QString *)&local_38);
    iVar1 = iVar1 + 1;
    FUN_414d7bdc((QString *)&local_38);
    FUN_414d7bdc((QCoreApplication *)&local_48);
  }
  if (*(int *)(*(int *)(param_2 + 0x20) + 4) != 0) {
    if (iVar2 != iVar3) {
      FUN_414e76c0(param_1,local_78[0]);
    }
    FUN_414e779c((QCoreApplication *)&local_48,"Arguments:",0,0xffffffff);
    local_34 = local_78;
    local_38 = (QCoreApplication *)&local_48;
    FUN_414e7970(param_1,(QString *)&local_38);
    FUN_414d7bdc((QCoreApplication *)&local_48);
    FUN_414e7fde((QString *)&local_38,param_2 + 0x20);
    for (; (pQVar4 = local_30, local_34 == (undefined1 *)0x0 && (local_30 != pQStack_2c));
        local_30 = local_30 + 0xc) {
      pQVar6 = local_30 + 4;
      local_34 = (undefined1 *)0x1;
      do {
        FUN_414e6a48((QCoreApplication *)&local_48,pQVar4,local_88 + 1,pQVar6);
        QString::append(param_1,(QString *)&local_48);
        FUN_414d7bdc((QCoreApplication *)&local_48);
        local_34 = (undefined1 *)((int)local_34 + -1);
      } while (local_34 != (undefined1 *)0x0);
      local_34 = (undefined1 *)0x0;
    }
    local_34 = local_34 + 1;
    FUN_414e7838((QString *)&local_38);
  }
  FUN_414dac86(&local_68);
  FUN_414d7bdc((QString *)&local_6c);
  FUN_414d7bdc(&local_70);
  return param_1;
}
