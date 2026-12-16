// 功能：实现 decodeData：解析输入并执行相应处理流程；调用 QAbstractItemModel::decodeData、QDataStream::atEnd、FUN_41580a00、FUN_4150a23c、FUN_41580c48，操作全局量 LAB_4157e9fe、LAB_4157e9e2，根据条件分支处理，包含循环遍历。
// 名称：decodeData
// 地址：0x4157e790
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::decodeData(int, int, QModelIndex const&, QDataStream&) */

undefined4 __thiscall
QAbstractItemModel::decodeData
          (QAbstractItemModel *this,int param_1,int param_2,QModelIndex *param_3,
          QDataStream *param_4)

{
  int iVar1;
  QDataStream *this_00;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  QPersistentModelIndex *pQVar5;
  QModelIndex *pQVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  QPersistentModelIndex *pQVar15;
  int iVar16;
  code *pcVar17;
  uint uVar18;
  uint *local_70;
  int local_6c;
  int local_64;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  int local_44;
  int local_40;
  uint *local_3c;
  undefined1 *local_38 [5];

  puVar11 = (uint *)0x0;
  iVar10 = 0;
  local_50 = QArrayData::shared_null;
  local_4c = QArrayData::shared_null;
  local_48 = QArrayData::shared_null;
  local_70 = (uint *)0x7fffffff;
  local_64 = 0x7fffffff;
  while (iVar1 = QDataStream::atEnd(param_4), iVar1 == 0) {
    local_38[0] = QMapDataBase::shared_null;
    this_00 = (QDataStream *)QDataStream::operator>>(param_4,&local_40);
    uVar2 = QDataStream::operator>>(this_00,(int *)&local_3c);
    FUN_41580a00(uVar2,local_38);
    FUN_4150a23c(&local_50,&local_40);
    FUN_4150a23c(&local_4c,&local_3c);
    FUN_41580c48(&local_48,local_38);
    if (local_40 <= local_64) {
      local_64 = local_40;
    }
    if ((int)local_3c <= (int)local_70) {
      local_70 = local_3c;
    }
    if (iVar10 < local_40) {
      iVar10 = local_40;
    }
    if ((int)puVar11 < (int)local_3c) {
      puVar11 = local_3c;
    }
    FUN_4158082c(local_38);
  }
  iVar10 = iVar10 + 1;
  iVar1 = (int)puVar11 + (1 - (int)local_70);
  local_44 = QArrayData::allocate(4,4,iVar10,0);
  *(int *)(local_44 + 4) = iVar10;
  memset((void *)(local_44 + *(int *)(local_44 + 0xc)),0,iVar10 * 4);
  for (iVar10 = 0; iVar10 < *(int *)(local_50 + 4); iVar10 = iVar10 + 1) {
    puVar3 = (undefined4 *)
             FUN_4150a2ba(&local_44,
                          *(undefined4 *)(local_50 + *(int *)(local_50 + 0xc) + iVar10 * 4));
    *puVar3 = 1;
  }
  iVar10 = 0;
  for (iVar12 = 0; iVar12 < *(int *)(local_44 + 4); iVar12 = iVar12 + 1) {
    piVar4 = (int *)FUN_4150a2ba(&local_44,iVar12);
    if (*piVar4 == 1) {
      piVar4 = (int *)FUN_4150a2ba(&local_44,iVar12);
      *piVar4 = iVar10;
      iVar10 = iVar10 + 1;
    }
  }
  for (iVar12 = 0; iVar12 < *(int *)(local_50 + 4); iVar12 = iVar12 + 1) {
    puVar3 = (undefined4 *)FUN_4150a2ba(&local_50,iVar12);
    piVar4 = (int *)FUN_4150a2ba(&local_44,*puVar3);
    iVar13 = *piVar4;
    piVar4 = (int *)FUN_4150a2ba(&local_50,iVar12);
    *piVar4 = iVar13 + local_64;
  }
  QBitArray::QBitArray((QBitArray *)&local_40,iVar1 * iVar10,false);
  iVar12 = (**(code **)(*(int *)this + 0x40))(this,param_3);
  if (iVar12 == 0) {
    (**(code **)(*(int *)this + 0x7c))(this,0,iVar1,param_3);
    iVar12 = (**(code **)(*(int *)this + 0x40))(this,param_3);
  }
  (**(code **)(*(int *)this + 0x78))(this,param_1,iVar10,param_3);
  uVar8 = param_1 & ~(param_1 >> 0x1f);
  uVar9 = param_2 & ~(param_2 >> 0x1f);
  uVar14 = *(uint *)(local_48 + 4);
  if ((int)uVar14 < 1) {
    local_3c = (uint *)QArrayData::shared_null;
  }
  else {
    local_3c = (uint *)QArrayData::allocate(4,4,uVar14,0);
    local_3c[1] = uVar14;
    pQVar15 = (QPersistentModelIndex *)(local_3c[3] + uVar14 * 4 + (int)local_3c);
    for (pQVar5 = (QPersistentModelIndex *)((int)local_3c + local_3c[3]); pQVar5 != pQVar15;
        pQVar5 = pQVar5 + 4) {
      QPersistentModelIndex::QPersistentModelIndex(pQVar5);
    }
    for (local_6c = 0; local_6c < *(int *)(local_48 + 4); local_6c = local_6c + 1) {
      iVar13 = *(int *)(local_4c + *(int *)(local_4c + 0xc) + local_6c * 4) - (int)local_70;
      uVar14 = iVar13 + uVar9;
      if ((int)uVar14 < iVar12) {
        uVar18 = (*(int *)(local_50 + *(int *)(local_50 + 0xc) + local_6c * 4) - local_64) * iVar1 +
                 iVar13;
        if (((int)(uint)*(byte *)(local_40 + ((int)uVar18 >> 3) + *(int *)(local_40 + 0xc) + 1) >>
            (uVar18 & 7)) << 0x1f < 0) goto LAB_4157e9fe;
        iVar16 = (*(int *)(local_50 + *(int *)(local_50 + 0xc) + local_6c * 4) - local_64) + uVar8;
LAB_4157e9e2:
        if (1 < *local_3c) {
          if ((local_3c[2] & 0x7fffffff) == 0) {
            local_3c = (uint *)QArrayData::allocate(4,4,0,2);
          }
          else {
            FUN_41580ed8(&local_3c,local_3c[1],local_3c[2] & 0x7fffffff,0);
          }
        }
        pQVar5 = (QPersistentModelIndex *)((int)local_3c + local_6c * 4 + local_3c[3]);
        (**(code **)(*(int *)this + 0x30))((QModelIndex *)local_38,this,iVar16,uVar14,param_3);
        QPersistentModelIndex::operator=(pQVar5,(QModelIndex *)local_38);
        QBitArray::setBit((QBitArray *)&local_40,uVar18);
      }
      else {
LAB_4157e9fe:
        iVar16 = iVar10 + uVar8;
        (**(code **)(*(int *)this + 0x78))(this,iVar16,1,param_3);
        iVar7 = iVar1 * iVar10;
        iVar10 = iVar10 + 1;
        uVar18 = iVar7 + iVar13;
        QBitArray::resize((QBitArray *)&local_40,iVar7 + iVar1);
        if (-1 < ((int)(uint)*(byte *)(local_40 + ((int)uVar18 >> 3) + *(int *)(local_40 + 0xc) + 1)
                 >> (uVar18 & 7)) << 0x1f) {
          if ((int)(iVar12 - 1U) <= (int)uVar14) {
            uVar14 = iVar12 - 1U;
          }
          if ((int)uVar14 < (int)uVar9) {
            uVar14 = uVar9;
          }
          goto LAB_4157e9e2;
        }
      }
    }
  }
  for (iVar10 = 0; iVar10 < (int)local_3c[1]; iVar10 = iVar10 + 1) {
    iVar1 = QPersistentModelIndex::isValid
                      ((QPersistentModelIndex *)((int)local_3c + local_3c[3] + iVar10 * 4));
    if (iVar1 != 0) {
      pcVar17 = *(code **)(*(int *)this + 0x5c);
      pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)((int)local_3c + local_3c[3] + iVar10 * 4));
      (*pcVar17)(this,pQVar6,local_48 + iVar10 * 4 + *(int *)(local_48 + 0xc));
    }
  }
  FUN_4158070e(&local_3c);
  FUN_414d7bbc(&local_40);
  FUN_4150a048(&local_44);
  FUN_41580842(&local_48);
  FUN_4150a048(&local_4c);
  FUN_4150a048(&local_50);
  return 1;
}
