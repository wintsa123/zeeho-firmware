// 功能：实现 dropEvent：处理相关业务逻辑；调用 QListWidget::dropEvent、QDropEvent::source、QAbstractItemView::dragDropMode、FUN_419351da、QPersistentModelIndex::QPersistentModelIndex，操作全局量 LAB_4194ab8e、LAB_4194ad80，根据条件分支处理，包含循环遍历。
// 名称：dropEvent
// 地址：0x4194ab68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::dropEvent(QDropEvent*) */

void __thiscall QListWidget::dropEvent(QListWidget *this,QDropEvent *param_1)

{
  QListWidget *pQVar1;
  QAbstractItemView *this_00;
  int iVar2;
  QModelIndex *pQVar3;
  QPersistentModelIndex *pQVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  QPersistentModelIndex *pQVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 local_5c;
  int local_58;
  int local_54;
  uint *local_50;
  uint *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint *local_38 [5];

  piVar11 = *(int **)(this + 4);
  pQVar1 = (QListWidget *)QDropEvent::source();
  if ((this == pQVar1) && (piVar11[0xad] != 0)) goto LAB_4194ab8e;
  this_00 = (QAbstractItemView *)QDropEvent::source();
  if ((this == (QListWidget *)this_00) &&
     ((*(int *)(param_1 + 0x20) == 2 ||
      (iVar2 = QAbstractItemView::dragDropMode(this_00), iVar2 == 4)))) {
    local_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    uStack_40 = 0;
    uStack_3c = 0;
    local_5c = 0xffffffff;
    local_58 = -1;
    iVar2 = (**(code **)(*piVar11 + 0x3c))
                      (piVar11,param_1,&local_58,&local_5c,(QModelIndex *)&local_48);
    if (iVar2 != 0) {
      (**(code **)(*(int *)this + 0x15c))(&local_54,this);
      local_50 = &QListData::shared_null;
      for (iVar2 = 0; iVar2 < *(int *)(local_54 + 0xc) - *(int *)(local_54 + 8); iVar2 = iVar2 + 1)
      {
        pQVar3 = (QModelIndex *)FUN_419351da(&local_54,iVar2);
        QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_4c,pQVar3);
        if (*local_50 < 2) {
          QPersistentModelIndex::QPersistentModelIndex
                    ((QPersistentModelIndex *)local_38,(QPersistentModelIndex *)&local_4c);
          puVar5 = (undefined4 *)QListData::append();
          *puVar5 = local_38[0];
        }
        else {
          pQVar4 = (QPersistentModelIndex *)FUN_4192f276(&local_50,0x7fffffff,1);
          QPersistentModelIndex::QPersistentModelIndex(pQVar4,(QPersistentModelIndex *)&local_4c);
        }
        QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_4c);
      }
      QPersistentModelIndex::QPersistentModelIndex
                ((QPersistentModelIndex *)local_38,(QModelIndex *)&local_48);
      pQVar10 = (QPersistentModelIndex *)(local_50 + local_50[2] + 4);
      pQVar4 = (QPersistentModelIndex *)(local_50 + local_50[3] + 4);
      do {
        if (pQVar10 == pQVar4) {
          iVar2 = 0;
          break;
        }
        iVar2 = QPersistentModelIndex::operator==(pQVar4 + -4,(QPersistentModelIndex *)local_38);
        pQVar4 = pQVar4 + -4;
      } while (iVar2 == 0);
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)local_38);
      if (iVar2 != 0) {
        FUN_4191feca();
        FUN_418cdada(&local_54);
        return;
      }
      FUN_4194b16a();
      puVar12 = local_50 + local_50[2] + 4;
      FUN_4194b16a(&local_50);
      puVar13 = local_50 + local_50[3] + 4;
      if (puVar13 != puVar12) {
        local_4c = puVar12;
        local_38[0] = puVar13;
        FUN_4194bc1a(&local_4c,(QPersistentModelIndex *)local_38,
                     (0x1f - LZCOUNT((int)puVar13 - (int)puVar12 >> 2)) * 2,0);
        local_38[0] = puVar12;
        if ((int)puVar13 - (int)puVar12 < 0x41) {
          local_4c = puVar13;
          FUN_4194b6ec((QPersistentModelIndex *)local_38,&local_4c,0);
        }
        else {
          puVar12 = puVar12 + 0x10;
          local_4c = puVar12;
          FUN_4194b6ec((QPersistentModelIndex *)local_38,&local_4c,0);
          for (; puVar13 != puVar12; puVar12 = puVar12 + 1) {
            local_38[0] = puVar12;
            FUN_41948a5e();
          }
        }
      }
      piVar6 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
      (**(code **)(*piVar6 + 0x30))
                ((QPersistentModelIndex *)local_38,piVar6,local_58,local_5c,(QModelIndex *)&local_48
                );
      QPersistentModelIndex::QPersistentModelIndex
                ((QPersistentModelIndex *)&local_4c,(QModelIndex *)local_38);
      if (local_58 == -1) {
        iVar2 = count(this);
LAB_4194ad80:
      }
      else {
        iVar2 = QPersistentModelIndex::row();
        if (-1 < iVar2) {
          iVar2 = QPersistentModelIndex::row();
          goto LAB_4194ad80;
        }
        iVar2 = local_58;
      }
      iVar14 = 0;
      while( true ) {
        iVar9 = local_50[3] - local_50[2];
        if (iVar9 <= iVar14) break;
        iVar14 = iVar14 + 1;
        uVar7 = FUN_4194af5c(piVar11[99],local_50[2],iVar9,local_50 + 4);
        uVar8 = QPersistentModelIndex::row();
        FUN_41949c62(uVar7,uVar8,iVar2);
        iVar2 = QPersistentModelIndex::row();
        iVar2 = iVar2 + 1;
      }
      param_1[10] = (QDropEvent)((byte)param_1[10] | 4);
      QDropEvent::setDropAction(param_1,1);
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_4c);
      FUN_4191feca(&local_50);
      FUN_418cdada(&local_54);
    }
  }
  pQVar1 = this;
LAB_4194ab8e:
  QListView::dropEvent((QDropEvent *)pQVar1);
  return;
}
