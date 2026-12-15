// 功能：析构 QGraphicsItem 对象。
// 名称：~QGraphicsItem
// 地址：0x4195dc28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::~QGraphicsItem() */

QGraphicsItem * __thiscall QGraphicsItem::~QGraphicsItem(QGraphicsItem *this)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  QGraphicsItem *this_00;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_34 [4];
  QGraphicsItem *local_30;
  int local_2c;
  QGraphicsItem *local_28;
  QGraphicsItem *local_24;

  *(undefined **)this = &DAT_41a2e7f8;
  if (*(char *)(*(int *)(this + 4) + 0xaa) < '\0') {
    iVar5 = *(int *)(this + -4);
    *(byte *)(iVar5 + 0x10) = *(byte *)(iVar5 + 0x10) | 4;
    if (*(int *)(iVar5 + 0x38) != 0) {
      if (QAbstractDeclarativeData::destroyed != (code *)0x0) {
        (*QAbstractDeclarativeData::destroyed)(*(int *)(iVar5 + 0x38),this + -8);
      }
      if (QAbstractDeclarativeData::destroyed_qml1 != (code *)0x0) {
        (*QAbstractDeclarativeData::destroyed_qml1)(*(undefined4 *)(iVar5 + 0x38),this + -8);
      }
      *(undefined4 *)(iVar5 + 0x38) = 0;
    }
  }
  *(byte *)(*(int *)(this + 4) + 0xaa) = *(byte *)(*(int *)(this + 4) + 0xaa) | 0x40;
  QGraphicsItemPrivate::removeExtraItemCache();
  if (((*(char *)(*(int *)(this + 4) + 0xaa) < '\0') &&
      (*(int *)(*(int *)(*(int *)(this + 4) + 0xa0) + 4) != 0)) &&
     (iVar5 = FUN_4186f200(), iVar5 != 0)) {
    FUN_4188b1dc(auStack_34,*(int *)(this + 4) + 0xa0);
    FUN_4188b288(&local_30,auStack_34);
    local_2c = 0;
    local_28 = local_30 + *(int *)(local_30 + 8) * 4 + 0x10;
    local_24 = local_30 + *(int *)(local_30 + 0xc) * 4 + 0x10;
    FUN_4188ad08(auStack_34);
    for (; (local_2c == 0 && (local_28 != local_24)); local_28 = local_28 + 4) {
      uVar6 = **(undefined4 **)local_28;
      local_2c = 1;
      do {
        FUN_4188e854(iVar5,this + -8,uVar6);
        local_2c = local_2c + -1;
      } while (local_2c != 0);
      local_2c = 0;
    }
    local_2c = local_2c + 1;
    FUN_4188ad08(&local_30);
  }
  clearFocus(this);
  setFocusProxy(this,(QGraphicsItem *)0x0);
  iVar5 = *(int *)(this + 4);
  do {
    this_00 = *(QGraphicsItem **)(iVar5 + 0x40);
    if (this_00 == (QGraphicsItem *)0x0) goto LAB_4195dd4a;
    uVar1 = flags(this_00);
    iVar5 = *(int *)(this_00 + 4);
  } while ((uVar1 & 0x8000) == 0);
  if (*(QGraphicsItem **)(iVar5 + 0x94) == this) {
    *(undefined4 *)(iVar5 + 0x94) = 0;
  }
LAB_4195dd4a:
  iVar5 = FUN_4195ffbe(*(int *)(this + 4) + 0x44);
  if (iVar5 == 0) {
    while( true ) {
      iVar7 = *(int *)(this + 4);
      iVar5 = FUN_4195ffbe(iVar7 + 0x44);
      if (iVar5 != 0) break;
      FUN_419609e8(&local_30,iVar7 + 0x44);
      if (*(int **)local_30 != (int *)0x0) {
        (**(code **)(**(int **)local_30 + 4))();
      }
    }
  }
  if (*(int *)(*(int *)(this + 4) + 0x3c) == 0) {
    QGraphicsItemPrivate::resetFocusProxy();
    setParentItem(this,(QGraphicsItem *)0x0);
  }
  else {
    FUN_4196bd4c(*(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4),this);
  }
  if (*(int **)(*(int *)(this + 4) + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)(this + 4) + 0x4c) + 0x10))();
  }
  if (*(int *)(*(int *)(this + 4) + 0x48) != 0) {
    iVar5 = 0;
    while( true ) {
      iVar7 = *(int *)(*(int *)(*(int *)(this + 4) + 0x48) + 0x3c);
      if (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) <= iVar5) break;
      iVar4 = *(int *)(iVar7 + 8) + iVar5;
      iVar5 = iVar5 + 1;
      piVar2 = *(int **)(iVar7 + iVar4 * 4 + 0x10);
      *(undefined4 *)(piVar2[1] + 0x40) = 0;
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  pvVar8 = *(void **)(*(int *)(this + 4) + 0x48);
  if (pvVar8 != (void *)0x0) {
    FUN_4195ffcc((int)pvVar8 + 0x3c);
    operator_delete(pvVar8);
  }
  piVar2 = (int *)FUN_41954604();
  if ((piVar2 != (int *)0x0) && (local_30 = this, *(int *)(*piVar2 + 0xc) != 0)) {
    FUN_41960310();
    piVar3 = (int *)FUN_41960360(piVar2,&local_30,0);
    if (*piVar3 != *piVar2) {
      do {
        piVar9 = (int *)*piVar3;
        iVar5 = *piVar9;
        if (iVar5 == *piVar2) {
          bVar10 = false;
        }
        else {
          bVar10 = *(int *)(iVar5 + 8) == piVar9[2];
        }
        FUN_41960e88(piVar9 + 3);
        QHashData::freeNode((void *)*piVar2);
        *piVar3 = iVar5;
        iVar5 = *piVar2;
        iVar7 = *(int *)(iVar5 + 0xc) + -1;
        *(int *)(iVar5 + 0xc) = iVar7;
      } while (bVar10);
      if (iVar7 <= *(int *)(iVar5 + 0x18) >> 3) {
        FUN_41954498();
      }
    }
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
