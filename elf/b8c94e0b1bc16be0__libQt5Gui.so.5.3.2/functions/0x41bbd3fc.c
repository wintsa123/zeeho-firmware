// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QStandardItemModel::dropMimeData、QString::fromLatin1_helper、QAbstractItemModel::dropMimeData、QMimeData::data、QDataStream::QDataStream，使用字符串 "application/x-qstandarditemmodeldatalist"，并访问全局量 LAB_41bbd74e，根据条件分支处理。
// 名称：dropMimeData
// 地址：0x41bbd3fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&)
    */

int __thiscall
QStandardItemModel::dropMimeData
          (QStandardItemModel *this,int *param_1,int param_3,uint param_4,uint param_5,
          undefined4 param_6)

{
  int iVar1;
  QDataStream *this_00;
  undefined4 *puVar2;
  int *piVar3;
  QPersistentModelIndex *pQVar4;
  QStandardItem *pQVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  QPersistentModelIndex *pQVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_b0;
  int local_ac;
  int local_a4;
  uint *local_a0;
  int local_9c;
  undefined4 local_80;
  QString aQStack_7c [4];
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  int local_6c;
  int local_68;
  uint *local_64;
  int local_60 [4];
  undefined4 local_50 [4];
  QDataStream aQStack_40 [28];

  if (param_1 == (int *)0x0) {
    local_a4 = 0;
  }
  else if (param_3 - 1U < 2) {
    iVar7 = *(int *)(this + 4);
    local_80 = QString::fromLatin1_helper("application/x-qstandarditemmodeldatalist",0x28);
    iVar1 = (**(code **)(*param_1 + 0x30))(param_1,&local_80);
    if (iVar1 == 0) {
      local_a4 = QAbstractItemModel::dropMimeData(this,param_1,param_3,param_4,param_5,param_6);
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0x3c))(this,param_6);
      if (iVar1 < (int)param_4) {
        param_4 = (**(code **)(*(int *)this + 0x3c))(this,param_6);
      }
      if (param_4 == 0xffffffff) {
        param_4 = (**(code **)(*(int *)this + 0x3c))(this,param_6);
      }
      if (param_5 == 0xffffffff) {
        param_5 = 0;
      }
      QMimeData::data(aQStack_7c);
      QDataStream::QDataStream(aQStack_40,aQStack_7c,1);
      puVar12 = (uint *)0x0;
      local_78 = &QArrayData::shared_null;
      local_74 = &QArrayData::shared_null;
      local_70 = &QArrayData::shared_null;
      local_b0 = 0x7fffffff;
      local_a0 = (uint *)0x7fffffff;
      iVar1 = 0;
      while (local_a4 = QDataStream::atEnd(), local_a4 == 0) {
        local_50[0] = FUN_41bba97c(*(undefined4 *)(iVar7 + 100));
        this_00 = (QDataStream *)QDataStream::operator>>(aQStack_40,(int *)&local_64);
        QDataStream::operator>>(this_00,local_60);
        FUN_41bbc4a6(iVar7,aQStack_40,local_50[0]);
        FUN_41b1dd10(&local_78,&local_64);
        FUN_41b1dd10(&local_74,local_60);
        FUN_41bbe174(&local_70,local_50);
        if ((int)local_64 <= (int)local_a0) {
          local_a0 = local_64;
        }
        if (local_60[0] <= local_b0) {
          local_b0 = local_60[0];
        }
        if ((int)puVar12 < (int)local_64) {
          puVar12 = local_64;
        }
        if (iVar1 < local_60[0]) {
          iVar1 = local_60[0];
        }
      }
      iVar7 = (int)puVar12 + 1;
      iVar1 = (iVar1 - local_b0) + 1;
      local_6c = QArrayData::allocate(4,4,iVar7,0);
      *(int *)(local_6c + 4) = iVar7;
      memset((void *)(local_6c + *(int *)(local_6c + 0xc)),0,iVar7 * 4);
      for (iVar7 = 0; iVar7 < (int)local_78[1]; iVar7 = iVar7 + 1) {
        puVar2 = (undefined4 *)
                 FUN_41b1e27a(&local_6c,*(undefined4 *)((int)local_78 + local_78[3] + iVar7 * 4));
        *puVar2 = 1;
      }
      iVar7 = 0;
      for (iVar13 = 0; iVar13 < *(int *)(local_6c + 4); iVar13 = iVar13 + 1) {
        piVar3 = (int *)FUN_41b1e27a(&local_6c,iVar13);
        if (*piVar3 == 1) {
          piVar3 = (int *)FUN_41b1e27a(&local_6c,iVar13);
          *piVar3 = iVar7;
          iVar7 = iVar7 + 1;
        }
      }
      for (iVar13 = 0; iVar13 < (int)local_78[1]; iVar13 = iVar13 + 1) {
        puVar2 = (undefined4 *)FUN_41b1e27a(&local_78,iVar13);
        piVar3 = (int *)FUN_41b1e27a(&local_6c,*puVar2);
        iVar15 = *piVar3;
        piVar3 = (int *)FUN_41b1e27a(&local_78,iVar13);
        *piVar3 = (int)local_a0 + iVar15;
      }
      QBitArray::QBitArray((QBitArray *)&local_68,iVar1 * iVar7,false);
      iVar13 = (**(code **)(*(int *)this + 0x40))(this,param_6);
      if (iVar13 < (int)(param_5 + iVar1)) {
        (**(code **)(*(int *)this + 0x7c))(this,iVar13,(param_5 + iVar1) - iVar13,param_6);
        iVar13 = (**(code **)(*(int *)this + 0x40))(this,param_6);
      }
      (**(code **)(*(int *)this + 0x78))(this,param_4,iVar7,param_6);
      param_4 = param_4 & ~((int)param_4 >> 0x1f);
      param_5 = param_5 & ~((int)param_5 >> 0x1f);
      local_9c = itemFromIndex((QModelIndex *)this);
      if (local_9c == 0) {
        local_9c = invisibleRootItem(this);
      }
      uVar9 = local_70[1];
      if ((int)uVar9 < 1) {
        local_64 = &QArrayData::shared_null;
      }
      else {
        local_64 = (uint *)QArrayData::allocate(4,4,uVar9,0);
        local_64[1] = uVar9;
        pQVar10 = (QPersistentModelIndex *)(local_64[3] + uVar9 * 4 + (int)local_64);
        for (pQVar4 = (QPersistentModelIndex *)((int)local_64 + local_64[3]); pQVar4 != pQVar10;
            pQVar4 = pQVar4 + 4) {
          QPersistentModelIndex::QPersistentModelIndex(pQVar4);
        }
        for (local_ac = 0; local_ac < (int)local_70[1]; local_ac = local_ac + 1) {
          iVar15 = *(int *)((int)local_74 + local_74[3] + local_ac * 4) - local_b0;
          uVar9 = iVar15 + param_5;
          if (((int)uVar9 < iVar13) &&
             (iVar11 = *(int *)((int)local_78 + local_78[3] + local_ac * 4) - (int)local_a0,
             uVar14 = iVar11 * iVar1 + iVar15,
             -1 < ((int)(uint)*(byte *)(local_68 + ((int)uVar14 >> 3) + *(int *)(local_68 + 0xc) + 1
                                       ) >> (uVar14 & 7)) << 0x1f)) {
            iVar11 = iVar11 + param_4;
LAB_41bbd74e:
            if (1 < *local_64) {
              if ((local_64[2] & 0x7fffffff) == 0) {
                local_64 = (uint *)QArrayData::allocate(4,4,0,2);
              }
              else {
                FUN_41bbeb10(&local_64,local_64[1],local_64[2] & 0x7fffffff,0);
              }
            }
            pQVar4 = (QPersistentModelIndex *)(local_ac * 4 + local_64[3] + (int)local_64);
            pcVar8 = *(code **)(*(int *)this + 0x30);
            QStandardItem::index();
            (*pcVar8)((QModelIndex *)local_50,this,iVar11,uVar9,local_60);
            QPersistentModelIndex::operator=(pQVar4,(QModelIndex *)local_50);
            QBitArray::setBit((int)&local_68);
          }
          else {
            iVar11 = iVar7 + param_4;
            (**(code **)(*(int *)this + 0x78))(this,iVar11,1,param_6);
            iVar6 = iVar1 * iVar7;
            iVar7 = iVar7 + 1;
            uVar14 = iVar6 + iVar15;
            QBitArray::resize((int)&local_68);
            if (-1 < ((int)(uint)*(byte *)(local_68 + ((int)uVar14 >> 3) + *(int *)(local_68 + 0xc)
                                          + 1) >> (uVar14 & 7)) << 0x1f) {
              if ((int)(iVar13 - 1U) <= (int)uVar9) {
                uVar9 = iVar13 - 1U;
              }
              if ((int)uVar9 < (int)param_5) {
                uVar9 = param_5;
              }
              goto LAB_41bbd74e;
            }
          }
        }
      }
      for (iVar1 = 0; iVar1 < (int)local_64[1]; iVar1 = iVar1 + 1) {
        iVar7 = QPersistentModelIndex::isValid();
        if (iVar7 == 0) {
          piVar3 = *(int **)((int)local_70 + local_70[3] + iVar1 * 4);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
        else {
          iVar7 = QPersistentModelIndex::row();
          pQVar5 = (QStandardItem *)QPersistentModelIndex::column();
          QStandardItem::setChild(local_9c,iVar7,pQVar5);
        }
      }
      iVar1 = FUN_41ad6ab4();
      if (iVar1 == 0) {
        FUN_41bba836(local_64);
      }
      FUN_41adc2cc(&local_68);
      FUN_41b1da5a(&local_6c);
      FUN_41bbdaba(&local_70);
      FUN_41b1da5a(&local_74);
      FUN_41b1da5a(&local_78);
      QDataStream::~QDataStream(aQStack_40);
      FUN_41adc2cc(aQStack_7c);
    }
    FUN_41ad6ade(&local_80);
  }
  else {
    local_a4 = 0;
  }
  return local_a4;
}
