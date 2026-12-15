// 功能：实现 invalidateBuffer_resizeHelper：处理相关业务逻辑；调用 QWidgetPrivate::invalidateBuffer_resizeHelper、FUN_418739be、QRegion::QRegion、QWidget::window、FUN_41874f5c，操作全局量 LAB_4187684e、LAB_41876822，根据条件分支处理，读写参数对象字段。
// 名称：invalidateBuffer_resizeHelper
// 地址：0x418766b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::invalidateBuffer_resizeHelper(QPoint const&, QSize const&) */

void __thiscall
QWidgetPrivate::invalidateBuffer_resizeHelper(QWidgetPrivate *this,QPoint *param_1,QSize *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  QRegion *this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  QWidgetPrivate *this_01;
  int iVar9;
  int iVar10;
  int iVar11;
  QRegion aQStack_74 [4];
  QRect aQStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_38 [5];

  iVar8 = *(int *)(this + 4);
  iVar5 = FUN_418739be(iVar8,5);
  iVar11 = *(int *)param_2;
  iVar7 = (*(int *)(this + 0xac) - *(int *)(this + 0xa4)) + 1;
  if (iVar7 < iVar11) {
    bVar2 = true;
  }
  else if ((*(int *)(this + 0xb0) - *(int *)(this + 0xa8)) + 1 < *(int *)(param_2 + 4)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar9 = *(int *)(this + 0xa4) - *(int *)param_1;
  iVar10 = *(int *)(iVar8 + 0x14);
  iVar6 = *(int *)(this + 0xa8) - *(int *)(param_1 + 4);
  bVar1 = bVar2;
  if (iVar9 != 0 || iVar6 != 0) {
    bVar1 = true;
  }
  local_60 = *(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x10);
  iStack_5c = *(int *)(iVar10 + 0x1c) - *(int *)(iVar10 + 0x14);
  iVar10 = *(int *)(param_2 + 4);
  local_68 = 0;
  uStack_64 = 0;
  local_58 = 0;
  uStack_54 = 0;
  local_50 = iVar11 + -1;
  local_4c = iVar10 + -1;
  if ((iVar5 == 0) || (*(int *)(this + 0x68) != 0)) {
    QRegion::QRegion((QRegion *)&local_6c);
    if (iVar9 == 0 && iVar6 == 0) {
      iVar5 = QWidget::window(*(QWidget **)(this + 4));
      iVar5 = *(int *)(*(int *)(iVar5 + 4) + 0x40);
      if (((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 4), iVar5 != 0)) &&
         (iVar5 = *(int *)(iVar5 + 4), iVar5 != 0)) {
        FUN_41874f5c((QRegion *)local_38,iVar5,iVar8,&local_58);
        uVar3 = local_38[0];
        local_38[0] = local_6c;
        local_6c = uVar3;
        QRegion::~QRegion((QRegion *)local_38);
      }
    }
    bVar4 = QRegion::isEmpty();
    bVar4 = bVar4 ^ 1;
    if (bVar4 == 0) {
      invalidateBuffer(this,(QRect *)&local_68);
    }
    else {
      QRegion::QRegion((QRegion *)local_38,(QRect *)&local_68,0);
      QRegion::operator-=((QRegion *)local_38,(QRegion *)&local_6c);
      invalidateBuffer(this,(QRegion *)local_38);
      QRegion::~QRegion((QRegion *)local_38);
    }
    this_00 = (QRegion *)&local_6c;
    if (!bVar1) goto LAB_4187684e;
    if (*(int *)(this + 0x68) == 0) {
      iVar5 = *(int *)(this + 0x40);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x44) < '\0')) {
        FUN_41876aee((QRegion *)&local_48,iVar5 + 0x20,param_1);
        FUN_41876a1c((QRect *)local_38,param_1,param_2);
        QRegion::operator&=((QRegion *)&local_48,(QRect *)local_38);
        if (bVar4 != 0) {
LAB_41876822:
          QRegion::QRegion((QRegion *)local_38,this + 0xa4,0);
          QRegion::operator-=((QRegion *)&local_48,(QRegion *)local_38);
          QRegion::~QRegion((QRegion *)local_38);
        }
        invalidateBuffer(*(QWidgetPrivate **)(*(int *)(*(int *)(iVar8 + 4) + 8) + 4),
                         (QRegion *)&local_48);
        QRegion::~QRegion((QRegion *)&local_48);
        goto LAB_4187684e;
      }
      if (bVar4 != 0) {
        FUN_41876a1c((QRect *)local_38,param_1,param_2);
        QRegion::QRegion((QRegion *)&local_48,(QRect *)local_38,0);
        goto LAB_41876822;
      }
    }
    this_01 = *(QWidgetPrivate **)(*(int *)(*(int *)(iVar8 + 4) + 8) + 4);
    FUN_41876a1c((QRegion *)&local_48,param_1,param_2);
    FUN_41876b0e((QRect *)local_38,this,(QRegion *)&local_48);
    invalidateBuffer(this_01,(QRect *)local_38);
    goto LAB_4187684e;
  }
  if (iVar9 == 0 && iVar6 == 0) {
    if (bVar2) goto LAB_418768d0;
LAB_4187698c:
    QRegion::QRegion((QRegion *)&local_48,(QRect *)&local_68,0);
    QRegion::QRegion((QRegion *)local_38,(QRect *)&local_58,0);
    QRegion::operator-=((QRegion *)&local_48,(QRegion *)local_38);
    QRegion::~QRegion((QRegion *)local_38);
    invalidateBuffer(this,(QRegion *)&local_48);
    QRegion::~QRegion((QRegion *)&local_48);
  }
  else {
    if (!bVar2) {
      FUN_41876a1c((QRect *)local_38,param_1,param_2);
      moveRect(this,(QRect *)local_38,iVar9,iVar6);
      goto LAB_4187698c;
    }
    if (iVar11 < iVar7) {
      local_48 = iVar11;
    }
    else {
      local_48 = iVar7;
    }
    local_44 = (*(int *)(this + 0xb0) - *(int *)(this + 0xa8)) + 1;
    if (iVar10 < local_44) {
      local_44 = iVar10;
    }
    else {
    }
    FUN_41876a1c((QRect *)local_38,param_1,&local_48);
    moveRect(this,(QRect *)local_38,iVar9,iVar6);
LAB_418768d0:
    iVar5 = QRect::contains((QRect *)&local_58,SUB41((QRect *)&local_68,0));
    if (iVar5 == 0) goto LAB_4187698c;
  }
  if (!bVar1) {
    return;
  }
  this_00 = (QRegion *)&local_6c;
  FUN_41876a1c(local_38,param_1,param_2);
  if ((*(int *)(this + 0x40) == 0) || (-1 < *(char *)(*(int *)(this + 0x40) + 0x44))) {
    QRegion::QRegion(this_00,local_38,0);
    QRegion::QRegion((QRegion *)&local_48,this + 0xa4,0);
    QRegion::operator-=(this_00,(QRegion *)&local_48);
    QRegion::~QRegion((QRegion *)&local_48);
    invalidateBuffer(*(QWidgetPrivate **)(*(int *)(*(int *)(iVar8 + 4) + 8) + 4),this_00);
  }
  else {
    QRegion::QRegion(aQStack_74,local_38,0);
    FUN_41876aee((QRegion *)&local_48,*(int *)(this + 0x40) + 0x20,param_1);
    QRegion::operator&=(aQStack_74,(QRegion *)&local_48);
    QRegion::~QRegion((QRegion *)&local_48);
    local_48 = *(int *)(this + 0xa4);
    local_44 = *(int *)(this + 0xa8);
    FUN_41876aee(aQStack_70,*(int *)(this + 0x40) + 0x20,(QRegion *)&local_48);
    QRegion::operator&(this_00,aQStack_70);
    QRegion::operator-=(aQStack_74,this_00);
    QRegion::~QRegion(this_00);
    QRegion::~QRegion((QRegion *)aQStack_70);
    invalidateBuffer(*(QWidgetPrivate **)(*(int *)(*(int *)(iVar8 + 4) + 8) + 4),aQStack_74);
    this_00 = aQStack_74;
  }
LAB_4187684e:
  QRegion::~QRegion(this_00);
  return;
}
