// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QAbstractTableModel::dropMimeData、FUN_414d5462、QMimeData::data、QDataStream::QDataStream、FUN_4157fc0e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dropMimeData
// 地址：0x4157ec26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTableModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&)
    */

int __thiscall
QAbstractTableModel::dropMimeData
          (QAbstractTableModel *this,int *param_1,int param_3,uint param_4,uint param_5,
          QModelIndex *param_6)

{
  int iVar1;
  int iVar2;
  QDataStream *this_00;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int local_8c;
  int local_88;
  int local_7c;
  undefined4 local_78;
  QString aQStack_74 [4];
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  int local_64;
  int local_60 [4];
  undefined *local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  QDataStream aQStack_40 [28];

  if ((param_1 == (int *)0x0) || (1 < param_3 - 1U)) {
    iVar2 = 0;
  }
  else {
    (**(code **)(*(int *)this + 0x60))(&local_7c,this);
    if (*(int *)(local_7c + 0xc) == *(int *)(local_7c + 8)) {
      iVar2 = 0;
    }
    else {
      local_78 = *(undefined4 *)(local_7c + *(int *)(local_7c + 8) * 4 + 0x10);
      FUN_414d5462();
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,&local_78);
      iVar2 = 0;
      if (iVar1 != 0) {
        QMimeData::data(aQStack_74);
        QDataStream::QDataStream(aQStack_40,aQStack_74,1);
        iVar2 = FUN_4157fc0e(param_6);
        if ((iVar2 == 0) || ((param_4 & param_5) != 0xffffffff)) {
          iVar2 = QAbstractItemModel::decodeData
                            ((QAbstractItemModel *)this,param_4,param_5,param_6,aQStack_40);
        }
        else {
          local_70 = QArrayData::shared_null;
          local_6c = QArrayData::shared_null;
          local_68 = QArrayData::shared_null;
          local_8c = 0x7fffffff;
          local_88 = 0x7fffffff;
          while (iVar2 = QDataStream::atEnd(aQStack_40), iVar2 == 0) {
            local_50 = QMapDataBase::shared_null;
            this_00 = (QDataStream *)QDataStream::operator>>(aQStack_40,&local_64);
            uVar3 = QDataStream::operator>>(this_00,local_60);
            FUN_41580a00(uVar3,&local_50);
            FUN_4150a23c(&local_70,&local_64);
            FUN_4150a23c(&local_6c,local_60);
            FUN_41580c48(&local_68,&local_50);
            if (local_64 <= local_88) {
              local_88 = local_64;
            }
            if (local_60[0] <= local_8c) {
              local_8c = local_60[0];
            }
            FUN_4158082c(&local_50);
          }
          for (iVar1 = 0; iVar1 < *(int *)(local_68 + 4); iVar1 = iVar1 + 1) {
            iVar7 = (*(int *)(local_70 + *(int *)(local_70 + 0xc) + iVar1 * 4) - local_88) +
                    *(int *)param_6;
            local_50 = (undefined1 *)0xffffffff;
            uStack_4c = 0xffffffff;
            iVar6 = (*(int *)(local_6c + *(int *)(local_6c + 0xc) + iVar1 * 4) - local_8c) +
                    *(int *)(param_6 + 4);
            local_48 = 0;
            uStack_44 = 0;
            iVar4 = QAbstractItemModel::hasIndex
                              ((QAbstractItemModel *)this,iVar7,iVar6,(QModelIndex *)&local_50);
            if (iVar4 != 0) {
              pcVar5 = *(code **)(*(int *)this + 0x5c);
              local_60[0] = -1;
              local_60[1] = 0xffffffff;
              local_60[2] = 0;
              local_60[3] = 0;
              (**(code **)(*(int *)this + 0x30))((QModelIndex *)&local_50,this,iVar7,iVar6,local_60)
              ;
              (*pcVar5)(this,(QModelIndex *)&local_50,
                        local_68 + iVar1 * 4 + *(int *)(local_68 + 0xc));
            }
          }
          FUN_41580842(&local_68);
          FUN_4150a048(&local_6c);
          FUN_4150a048(&local_70);
        }
        QDataStream::~QDataStream(aQStack_40);
        FUN_414d7bbc(aQStack_74);
      }
      FUN_414d7bdc(&local_78);
    }
    FUN_414dac86(&local_7c);
  }
  return iVar2;
}
