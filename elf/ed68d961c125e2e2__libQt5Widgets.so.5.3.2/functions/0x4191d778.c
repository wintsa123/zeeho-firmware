// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191fd94、QString::startsWith、FUN_4186e0ca、FUN_4186dff2、QDir::path，操作全局量 LAB_4191d7c0、LAB_4191d7b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191d778
// 地址：0x4191d778
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 ** FUN_4191d778(int param_1,QString *param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  QString *pQVar6;
  undefined4 **ppuVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 **ppuVar10;
  undefined4 *local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 **local_48;
  char *pcStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 **local_38;
  char *local_34;
  undefined4 **local_30;

  if (*(int *)(*(int *)param_2 + 4) == 0) goto LAB_4191d7c0;
  FUN_4191fd94((QString *)&local_38);
  iVar3 = operator==(param_2,(QString *)&local_38);
  if (iVar3 == 0) {
    iVar3 = QString::startsWith(param_2,0x3a,1);
    bVar1 = false;
    if (iVar3 != 0) goto LAB_4191d7b6;
  }
  else {
LAB_4191d7b6:
    bVar1 = true;
  }
  FUN_4186e0ca((QString *)&local_38);
  if (bVar1) {
LAB_4191d7c0:
    return (undefined4 **)(param_1 + 0xc4);
  }
  local_58 = *(undefined4 *)param_2;
  local_5c = &QArrayData::shared_null;
  FUN_4186dff2();
  QDir::path();
  iVar3 = operator==((QString *)&local_58,(QString *)&local_38);
  FUN_4186e0ca((QString *)&local_38);
  if (iVar3 == 0) {
    QDir::QDir((QDir *)&local_48,(QString *)&local_58);
    QDir::absolutePath();
    ppuVar10 = local_38;
    local_38 = (undefined4 **)local_5c;
    local_5c = ppuVar10;
    FUN_4186e0ca((QString *)&local_38);
    QDir::~QDir((QDir *)&local_48);
  }
  else {
    QDir::absolutePath();
    ppuVar10 = local_38;
    local_38 = (undefined4 **)local_5c;
    local_5c = ppuVar10;
    FUN_4186e0ca((QString *)&local_38);
  }
  QString::split(&local_54,&local_5c,0x2f,1,1);
  if (*(int *)(local_54 + 0xc) == *(int *)(local_54 + 8)) {
    QDir::fromNativeSeparators((QString *)&local_4c);
    FUN_418a7724((QDir *)&local_48,"/");
    local_38 = local_48;
    local_34 = pcStack_44;
    iVar3 = QString::operator==((QString *)&local_4c,local_48,pcStack_44);
    FUN_4186e0ca((QString *)&local_4c);
    if (iVar3 == 0) {
      ppuVar10 = (undefined4 **)(param_1 + 0xc4);
      goto LAB_4191d87a;
    }
  }
  local_48 = (undefined4 **)0xffffffff;
  pcStack_44 = (char *)0xffffffff;
  uStack_40 = 0;
  uStack_3c = 0;
  local_34 = (char *)0x0;
  local_38 = &local_5c;
  sVar2 = FUN_4191fa28((QString *)&local_38);
  if (sVar2 == 0x2f) {
    FUN_418a7724((QString *)&local_38,"/");
    local_4c = QString::fromLatin1_helper(local_34,(int)local_38);
    FUN_41920044(&local_54,&local_4c);
    FUN_4186e0ca(&local_4c);
  }
  ppuVar10 = (undefined4 **)FUN_4191c288(param_1,(QDir *)&local_48);
  for (iVar3 = 0; iVar4 = FUN_41920000(&local_54), iVar3 < iVar4; iVar3 = iVar3 + 1) {
    ppuVar7 = ppuVar10 + 2;
    local_50 = *(undefined4 *)(local_54 + 0x10 + (*(int *)(local_54 + 8) + iVar3) * 4);
    FUN_4186dff2();
    piVar5 = (int *)FUN_419203ac(ppuVar7,(QString *)&local_50,0);
    if (((undefined4 *)*piVar5 == ppuVar10[2]) || (ppuVar10[2][3] == 0)) {
LAB_4191d980:
      QFileInfo::QFileInfo((QFileInfo *)&local_4c,(QString *)&local_5c);
      iVar4 = QFileInfo::exists();
      if (iVar4 != 0) {
        ppuVar7 = (undefined4 **)
                  FUN_4191d69e(param_1,ppuVar10,(QString *)&local_50,(QFileInfo *)&local_4c);
        FUN_41921c5e((QString *)&local_38,param_1 + 0x5c,(QFileInfo *)&local_4c);
        FUN_4191bea0(ppuVar7 + 6,(QString *)&local_38);
        FUN_4191fd0e((QString *)&local_38);
        QFileInfo::~QFileInfo((QFileInfo *)&local_4c);
        bVar1 = false;
        goto LAB_4191da00;
      }
      QFileInfo::~QFileInfo((QFileInfo *)&local_4c);
LAB_4191d99e:
      ppuVar10 = (undefined4 **)(param_1 + 0xc4);
      FUN_4186e0ca(&local_50);
      break;
    }
    if (ppuVar10[6] == (undefined4 *)0x0) {
LAB_4191d94a:
      FUN_41920406(ppuVar7,(QString *)&local_50);
      QString::toLower();
      QString::toLower();
      iVar4 = operator==((QString *)&local_4c,(QString *)&local_38);
      FUN_4186e0ca((QString *)&local_38);
      FUN_4186e0ca((QString *)&local_4c);
      if (iVar4 == 0) goto LAB_4191d980;
    }
    else {
      pQVar6 = (QString *)FUN_41920406(ppuVar7,(QString *)&local_50);
      iVar4 = operator==(pQVar6,(QString *)&local_50);
      if (iVar4 == 0) goto LAB_4191d980;
      if (ppuVar10[6] == (undefined4 *)0x0) goto LAB_4191d94a;
    }
    ppuVar7 = (undefined4 **)FUN_41920406(ppuVar7,(QString *)&local_50);
    bVar1 = true;
LAB_4191da00:
    if (*(char *)((int)ppuVar7 + 5) == '\0') {
      if (((bVar1) && (ppuVar7[6] != (undefined4 *)0x0)) && (param_3 == 0)) goto LAB_4191d99e;
      local_38 = (undefined4 **)&QListData::shared_null;
      FUN_41898f30((QString *)&local_38,(QString *)&local_50);
      FUN_4191d5e4(param_1,ppuVar10,(QString *)&local_38);
      FUN_41873d40((QString *)&local_38);
      local_38 = ppuVar7;
      iVar4 = FUN_4192046a(param_1 + 0xb4,(QString *)&local_38);
      if (iVar4 == 0) {
        local_38 = ppuVar7;
        puVar8 = (undefined1 *)FUN_419204d0(param_1 + 0xb4,(QString *)&local_38);
        *puVar8 = 1;
      }
      FUN_4191c8f4((QString *)&local_38,param_1,ppuVar10);
      QFileSystemModel::filePath((QModelIndex *)&local_4c);
      if ((ppuVar7[6] == (undefined4 *)0x0) && (param_3 != 0)) {
        local_38 = (undefined4 **)&QArrayData::shared_null;
        local_34 = (char *)&QArrayData::shared_null;
        QString::operator=((QString *)&local_38,(QString *)&local_4c);
        QString::operator=((QString *)&local_34,(QString *)&local_50);
        local_30 = ppuVar7;
        if (**(uint **)(param_1 + 0xe4) < 2) {
          uVar9 = QListData::append();
        }
        else {
          uVar9 = FUN_4192052a(param_1 + 0xe4,0x7fffffff,1);
        }
        FUN_4191c07c(uVar9,(QString *)&local_38);
        QBasicTimer::start(param_1 + 0xe0,(QObject *)0x0);
        FUN_4186e0ca((QString *)&local_34);
        FUN_4186e0ca((QString *)&local_38);
      }
      FUN_4186e0ca((QModelIndex *)&local_4c);
    }
    FUN_4186e0ca((QString *)&local_50);
    ppuVar10 = ppuVar7;
  }
LAB_4191d87a:
  FUN_41873d40(&local_54);
  FUN_4186e0ca(&local_58);
  FUN_4186e0ca(&local_5c);
  return ppuVar10;
}
