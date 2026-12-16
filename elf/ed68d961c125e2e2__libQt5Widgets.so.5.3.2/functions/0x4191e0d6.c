// 功能：QFileSystemModel：设置 数据。
// 名称：setData
// 地址：0x4191e0d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::setData(QModelIndex const&, QVariant const&, int) */

uint __thiscall
QFileSystemModel::setData(QFileSystemModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  QString *this_00;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 in_stack_ffffff90;
  undefined2 uVar11;
  int local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QModelIndex aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38 [5];

  uVar11 = (undefined2)((uint)in_stack_ffffff90 >> 0x10);
  uVar1 = FUN_418cd85a(param_1);
  if (((uVar1 != 0) && (*(int *)(param_1 + 4) == 0)) && (param_3 == 2)) {
    iVar8 = *(int *)(this + 4);
    iVar2 = (**(code **)(*(int *)this + 0x98))(this,param_1);
    if (iVar2 << 0x1e < 0) {
      ::QVariant::toString();
      FUN_418cd8be((QVariant *)local_38,param_1,0);
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_38);
      FUN_418cd8be((QVariant *)local_38,param_1,0);
      ::QVariant::toString();
      uVar3 = ::operator==((QString *)&local_4c,aQStack_3c);
      FUN_4186e0ca(aQStack_3c);
      ::QVariant::~QVariant((QVariant *)local_38);
      if (uVar3 == 0) {
        if (*(int *)(local_4c + 4) != 0) {
          QDir::toNativeSeparators(aQStack_44);
          uVar4 = QDir::separator();
          iVar2 = QString::indexOf(aQStack_44,uVar4,0,1);
          if (iVar2 == -1) {
            (**(code **)(*(int *)this + 0x34))((QVariant *)local_38,this,param_1);
            filePath(aQStack_40);
            QDir::QDir((QDir *)aQStack_3c,(QString *)aQStack_40);
            uVar5 = QDir::rename(aQStack_3c,aQStack_48);
            QDir::~QDir((QDir *)aQStack_3c);
            FUN_4186e0ca(aQStack_40);
            uVar5 = (uVar5 ^ 1) & 0xff;
          }
          else {
            uVar5 = uVar1;
          }
          FUN_4186e0ca(aQStack_44);
          if (uVar5 == 0) {
            iVar2 = FUN_4191c288(iVar8,param_1);
            iVar9 = *(int *)(iVar2 + 0x14);
            iVar10 = iVar9 + 8;
            puVar6 = (undefined4 *)FUN_41920406(iVar10,iVar2);
            local_38[0] = *puVar6;
            FUN_4186dff2();
            uVar4 = FUN_4191fd4a(iVar9,(QFileInfo *)local_38);
            FUN_4186e0ca((QFileInfo *)local_38);
            QFileInfo::QFileInfo((QFileInfo *)local_38,(QFileInfo *)(*(int *)(iVar2 + 0x18) + 8));
            FUN_4191d69e(iVar8,iVar9,(QString *)&local_4c,(QFileInfo *)local_38);
            QFileInfo::~QFileInfo((QFileInfo *)local_38);
            iVar2 = iVar9 + 0xc;
            FUN_41920b02(iVar2,uVar4);
            this_00 = (QString *)FUN_41920406(iVar10,aQStack_48);
            puVar6 = (undefined4 *)FUN_4192066e(iVar10,(QString *)&local_4c);
            *puVar6 = this_00;
            QFileInfo::QFileInfo
                      ((QFileInfo *)aQStack_40,(QDir *)(iVar8 + 0x58),(QString *)&local_4c);
            QString::operator=(this_00,(QString *)&local_4c);
            *(int *)(this_00 + 0x14) = iVar9;
            FUN_41921c5e((QFileInfo *)local_38,iVar8 + 0x5c,(QFileInfo *)aQStack_40);
            FUN_4191bea0(this_00 + 0x18,(QFileInfo *)local_38);
            FUN_4191fd0e((QFileInfo *)local_38);
            this_00[5] = (QString)0x1;
            FUN_419205f4(iVar10,aQStack_48);
            if (**(uint **)(iVar9 + 0xc) < 2) {
              FUN_4186dff2(local_4c);
              piVar7 = (int *)QListData::insert(iVar2);
              *piVar7 = local_4c;
            }
            else {
              piVar7 = (int *)FUN_41898e74(iVar2,uVar4,1);
              *piVar7 = local_4c;
              FUN_4186dff2(local_4c);
            }
            FUN_4191fdb0(iVar8);
            FUN_418cd89c((QFileInfo *)local_38,param_1);
            filePath((QModelIndex *)aQStack_3c);
            fileRenamed(this,aQStack_3c,aQStack_48,(QString *)&local_4c);
            FUN_4186e0ca((QModelIndex *)aQStack_3c);
            QFileInfo::~QFileInfo((QFileInfo *)aQStack_40);
            uVar3 = uVar1;
            goto LAB_4191e23a;
          }
        }
        FUN_4191fc6c(aQStack_40,"Invalid filename",0,0xffffffff);
        FUN_4191fc6c(aQStack_3c,
                     "<b>The name \"%1\" can not be used.</b><p>Try using another name, with fewer characters or no punctuations marks."
                     ,0,0xffffffff);
        QString::arg(local_38,aQStack_3c,(QString *)&local_4c,0,CONCAT22(uVar11,0x20));
        QMessageBox::information(0,aQStack_40,local_38,0x400,0);
        FUN_4186e0ca(local_38);
        FUN_4186e0ca(aQStack_3c);
        FUN_4186e0ca(aQStack_40);
      }
LAB_4191e23a:
      FUN_4186e0ca(aQStack_48);
      FUN_4186e0ca(&local_4c);
      return uVar3;
    }
  }
  return 0;
}
