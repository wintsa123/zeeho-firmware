// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::readLink、QFileInfo::QFileInfo、FUN_4186e0ca、QFileInfo::isRelative、QFileInfo::absolutePath，操作全局量 LAB_419463e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41946342
// 地址：0x41946342
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFileInfo * FUN_41946342(QFileInfo *param_1,QDir *param_2)

{
  int iVar1;
  undefined4 *local_34;
  QFileInfo aQStack_30 [4];
  QString aQStack_2c [4];
  undefined1 auStack_28 [4];
  QString aQStack_24 [4];

  local_34 = &QListData::shared_null;
  while( true ) {
    QFileInfo::readLink();
    QFileInfo::QFileInfo(aQStack_30,aQStack_24);
    FUN_4186e0ca(aQStack_24);
    iVar1 = QFileInfo::isRelative();
    if (iVar1 == 0) {
      QFileInfo::operator=((QFileInfo *)param_2,aQStack_30);
    }
    else {
      QFileInfo::absolutePath();
      QDir::QDir((QDir *)aQStack_24,aQStack_2c);
      QFileInfo::filePath();
      QFileInfo::setFile(param_2,aQStack_24);
      FUN_4186e0ca(auStack_28);
      QDir::~QDir((QDir *)aQStack_24);
      FUN_4186e0ca(aQStack_2c);
    }
    QFileInfo::absoluteFilePath();
    iVar1 = QtPrivate::QStringList_contains(&local_34,aQStack_24,1);
    FUN_4186e0ca(aQStack_24);
    if (iVar1 != 0) break;
    QFileInfo::absoluteFilePath();
    FUN_41898f30(&local_34,aQStack_24);
    FUN_4186e0ca(aQStack_24);
    QFileInfo::~QFileInfo(aQStack_30);
    iVar1 = QFileInfo::isSymLink();
    if (iVar1 == 0) {
      QFileInfo::QFileInfo(param_1,(QFileInfo *)param_2);
LAB_419463e4:
      FUN_41873d40(&local_34);
      return param_1;
    }
  }
  QFileInfo::QFileInfo(param_1);
  QFileInfo::~QFileInfo(aQStack_30);
  goto LAB_419463e4;
}
