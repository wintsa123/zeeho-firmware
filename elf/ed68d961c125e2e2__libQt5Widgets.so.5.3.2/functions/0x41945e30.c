// 功能：QDirModel：设置 数据。
// 名称：setData
// 地址：0x41945e30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::setData(QModelIndex const&, QVariant const&, int) */

int __thiscall
QDirModel::setData(QDirModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QString aQStack_a0 [4];
  QString aQStack_9c [4];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  QVector aQStack_48 [16];
  QArrayData *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar4 = *(int *)(this + 4);
  iVar1 = FUN_41947fe2(iVar4);
  if ((((iVar1 == 0) || (*(int *)(param_1 + 4) != 0)) ||
      (iVar1 = (**(code **)(*(int *)this + 0x98))(this,param_1), -1 < iVar1 << 0x1e)) ||
     (param_3 != 2)) {
    iVar1 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 8);
    QFileInfo::dir();
    ::QVariant::toString();
    QFileInfo::fileName();
    iVar1 = QDir::rename(aQStack_a0,(QString *)&local_38);
    FUN_4186e0ca((QString *)&local_38);
    if (iVar1 != 0) {
      QFileInfo::QFileInfo((QFileInfo *)&local_38,(QDir *)aQStack_a0,aQStack_9c);
      uVar3 = *(undefined4 *)(iVar5 + 4);
      *(QArrayData **)(iVar5 + 4) = local_38;
      local_38 = (QArrayData *)uVar3;
      QFileInfo::~QFileInfo((QFileInfo *)&local_38);
      FUN_4191fb78(aQStack_48,param_1,*(undefined4 *)param_1,3);
      local_38 = (QArrayData *)&QArrayData::shared_null;
      QAbstractItemModel::dataChanged((QModelIndex *)this,param_1,aQStack_48);
      iVar5 = FUN_4186e0b6(local_38);
      if (iVar5 == 0) {
        QArrayData::deallocate(local_38,4,4);
      }
      piVar2 = *(int **)(param_1 + 0xc);
      if (piVar2 == (int *)0x0) {
        local_38 = (QArrayData *)0xffffffff;
        uStack_34 = 0xffffffff;
        local_30 = 0;
        uStack_2c = 0;
      }
      else {
        (**(code **)(*piVar2 + 0x34))((QString *)&local_38,piVar2,param_1);
      }
      QPersistentModelIndex::operator=
                ((QPersistentModelIndex *)(iVar4 + 0x8c),(QModelIndex *)&local_38);
      local_60 = 0;
      uStack_5c = 0;
      local_58 = 0;
      uStack_54 = 0;
      local_98 = 0;
      uStack_94 = 0;
      local_90 = 0;
      uStack_8c = 0;
      local_88 = 0;
      uStack_84 = 0;
      local_80 = 0;
      uStack_7c = 0;
      local_78 = 0;
      uStack_74 = 0;
      local_70 = 0;
      uStack_6c = 0;
      local_68 = 0;
      uStack_64 = 0;
      local_50 = 0;
      uStack_4c = 0;
      local_38 = (QArrayData *)0x0;
      uStack_34 = 0;
      QMetaObject::invokeMethod(this,"_q_refresh",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    }
    FUN_4186e0ca(aQStack_9c);
    QDir::~QDir((QDir *)aQStack_a0);
  }
  return iVar1;
}
