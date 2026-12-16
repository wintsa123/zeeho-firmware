// 功能：实现 mkdir：处理相关业务逻辑；调用 QDirModel::mkdir、FUN_41947fe2、isReadOnly、QFileInfo::absoluteFilePath、QDir::QDir，操作全局量 LAB_419479cc，根据条件分支处理，包含循环遍历。
// 名称：mkdir
// 地址：0x4194788a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::mkdir(QModelIndex const&, QString const&) */

QModelIndex * QDirModel::mkdir(QModelIndex *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  QString *pQVar4;
  QString *in_r3;
  undefined4 uVar5;
  QString *pQVar6;
  uint local_60;
  undefined1 local_58 [4];
  QString aQStack_54 [4];
  undefined4 local_50;
  QDir local_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  QString *local_40;
  undefined1 *local_3c;
  QString **local_38;
  QString *pQStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar5 = *(undefined4 *)(param_2 + 4);
  local_60 = FUN_41947fe2(uVar5);
  if ((local_60 == 0) || (iVar2 = isReadOnly((QDirModel *)param_2), iVar2 != 0)) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    QFileInfo::absoluteFilePath();
    QDir::QDir((QDir *)&local_50,in_r3);
    QDir::QDir(local_4c,aQStack_54);
    iVar2 = QDir::isRelative();
    if (iVar2 != 0) {
      local_58[0] = 0x2f;
      local_3c = local_58;
      local_38 = &local_40;
      local_40 = aQStack_54;
      pQStack_34 = in_r3;
      FUN_419201a4(aQStack_48,&local_38);
      QDir::QDir((QDir *)&local_44,aQStack_48);
      uVar1 = local_44;
      local_44 = local_50;
      local_50 = uVar1;
      QDir::~QDir((QDir *)&local_44);
      FUN_4186e0ca(aQStack_48);
    }
    QDir::dirName();
    QDir::cdUp();
    QDir::absolutePath();
    QDir::absolutePath();
    iVar2 = ::operator==((QString *)&local_40,(QString *)&local_38);
    if (iVar2 != 0) {
      uVar3 = QDir::mkdir((QString *)local_4c);
      local_60 = (uVar3 ^ 1) & 0xff;
    }
    FUN_4186e0ca((QString *)&local_38);
    FUN_4186e0ca((QString *)&local_40);
    if (local_60 == 0) {
      refresh((QModelIndex *)param_2);
      FUN_419460de((QString *)&local_40,uVar5,aQStack_54);
      if (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) < 1) {
LAB_419479cc:
        iVar2 = -1;
      }
      else {
        pQVar4 = local_40 + (*(int *)(local_40 + 8) + -1) * 4 + 0x10;
        pQVar6 = local_40 + *(int *)(local_40 + 0xc) * 4 + 0x10;
        do {
          pQVar4 = pQVar4 + 4;
          if (pQVar6 == pQVar4) goto LAB_419479cc;
          iVar2 = ::operator==(pQVar4,(QString *)&local_44);
        } while (iVar2 == 0);
        iVar2 = (int)pQVar4 - (int)(local_40 + *(int *)(local_40 + 8) * 4 + 0x10) >> 2;
      }
      (**(code **)(*(int *)param_2 + 0x30))((QString *)&local_38,param_2,iVar2,0);
      *(QString ***)param_1 = local_38;
      *(QString **)(param_1 + 4) = pQStack_34;
      *(undefined4 *)(param_1 + 8) = uStack_30;
      *(undefined4 *)(param_1 + 0xc) = uStack_2c;
      FUN_41873d40((QString *)&local_40);
    }
    else {
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    FUN_4186e0ca((QString *)&local_44);
    QDir::~QDir(local_4c);
    QDir::~QDir((QDir *)&local_50);
    FUN_4186e0ca(aQStack_54);
  }
  return param_1;
}
