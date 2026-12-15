// 功能：QDockWidgetLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x418d618a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::setGeometry(QRect const&) */

void __thiscall QDockWidgetLayout::setGeometry(QDockWidgetLayout *this,QRect *param_1)

{
  QWidget *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  QDockWidgetLayout *pQVar9;
  undefined1 auStack_70 [16];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_30 [12];

  QLayout::parentWidget((QLayout *)this);
  pQVar9 = this + 0x14;
  this_00 = (QWidget *)QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
  iVar1 = nativeWindowDeco(this);
  if ((*(uint *)(*(int *)(this_00 + 0x14) + 8) & 1) == 0) {
    iVar3 = 0;
    if (iVar1 == 0) goto LAB_418d61dc;
  }
  else if (iVar1 == 0) {
    piVar2 = (int *)QWidget::style(this_00);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x12,0,this_00);
LAB_418d61dc:
    iVar1 = titleHeight(this);
    if (this[0x10] == (QDockWidgetLayout)0x0) {
      iVar7 = *(int *)(param_1 + 8);
      iVar6 = *(int *)param_1;
      *(int *)(this + 0x18) = iVar3;
      *(int *)(this + 0x1c) = iVar3;
      *(int *)(this + 0x24) = iVar1 + iVar3 + -1;
      *(int *)(this + 0x20) = (iVar7 - iVar6) - iVar3;
    }
    else {
      iVar7 = *(int *)(param_1 + 0xc);
      iVar6 = *(int *)(param_1 + 4);
      *(int *)(this + 0x18) = iVar3;
      *(int *)(this + 0x1c) = iVar3;
      *(int *)(this + 0x20) = iVar1 + iVar3 + -1;
      *(int *)(this + 0x24) = (iVar7 - iVar6) - iVar3;
    }
    iVar1 = FUN_418d6d54(pQVar9);
    piVar2 = *(int **)(iVar1 + 0xc);
    if (piVar2 == (int *)0x0) {
      QStyleOptionDockWidget::QStyleOptionDockWidget((QStyleOptionDockWidget *)&local_60);
      QDockWidget::initStyleOption((QDockWidget *)this_00,(QStyleOptionDockWidget *)&local_60);
      iVar1 = FUN_418d6d54(pQVar9);
      piVar2 = *(int **)(iVar1 + 4);
      if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2), iVar1 == 0)) {
        piVar5 = (int *)QWidget::style(this_00);
        (**(code **)(*piVar5 + 0x60))
                  (auStack_70,piVar5,0x1c,(QStyleOptionDockWidget *)&local_60,this_00);
        iVar1 = FUN_418d6bc2(auStack_70);
        if (iVar1 == 0) {
          (**(code **)(*piVar2 + 0x18))(piVar2,auStack_70);
        }
      }
      iVar1 = FUN_418d6d54(pQVar9);
      piVar2 = *(int **)(iVar1 + 8);
      if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2), iVar1 == 0)) {
        piVar5 = (int *)QWidget::style(this_00);
        (**(code **)(*piVar5 + 0x60))
                  (auStack_70,piVar5,0x1d,(QStyleOptionDockWidget *)&local_60,this_00);
        iVar1 = FUN_418d6bc2(auStack_70);
        if (iVar1 == 0) {
          (**(code **)(*piVar2 + 0x18))(piVar2,auStack_70);
        }
      }
      FUN_4186e0ca(auStack_30);
      QStyleOption::~QStyleOption((QStyleOption *)&local_60);
    }
    else {
      (**(code **)(*piVar2 + 0x18))(piVar2,this + 0x18);
    }
    puVar4 = (undefined4 *)FUN_418d6d54(pQVar9);
    piVar2 = (int *)*puVar4;
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (this[0x10] == (QDockWidgetLayout)0x0) {
      local_5c = *(int *)(this + 0x24) + 1;
      local_60 = *(int *)param_1 + iVar3;
    }
    else {
      local_60 = *(int *)(this + 0x20) + 1;
      local_5c = *(int *)(param_1 + 4) + iVar3;
    }
    local_58 = *(int *)(param_1 + 8) - iVar3;
    local_54 = *(int *)(param_1 + 0xc) - iVar3;
    pcVar8 = *(code **)(*piVar2 + 0x18);
    param_1 = (QRect *)&local_60;
    goto LAB_418d6274;
  }
  piVar2 = (int *)FUN_418d6d54(pQVar9);
  piVar2 = (int *)*piVar2;
  if (piVar2 == (int *)0x0) {
    return;
  }
  pcVar8 = *(code **)(*piVar2 + 0x18);
LAB_418d6274:
  (*pcVar8)(piVar2,param_1);
  return;
}
