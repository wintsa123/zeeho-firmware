// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBackingStore::size、FUN_41876a1c、FUN_41876a52、QWidget::mapTo、FUN_41876a6a，操作全局量 LAB_41874d28，根据条件分支处理，包含循环遍历。
// 名称：FUN_41874cd8
// 地址：0x41874cd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QRegion * FUN_41874cd8(QRegion *param_1,undefined4 *param_2,QPoint *param_3)

{
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  QRegion aQStack_68 [16];
  int local_58;
  int local_54;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;

  if (param_3 == (QPoint *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (param_3 != (QPoint *)*param_2) {
      iVar5 = 1;
    }
  }
  iVar2 = *(int *)((QPoint *)*param_2 + 0x14);
  local_88 = *(int *)(iVar2 + 0x10);
  local_84 = *(int *)(iVar2 + 0x14);
  local_80 = *(int *)(iVar2 + 0x18);
  local_7c = *(int *)(iVar2 + 0x1c);
  local_48 = local_88;
  local_44 = local_84;
  QBackingStore::size();
  FUN_41876a1c(&local_78,&local_48,(QWidget *)&local_38);
  if ((int)((uint)*(byte *)(param_2 + 9) << 0x1f) < 0) {
LAB_41874d28:
    if (iVar5 == 0) {
      local_58 = iVar5;
      local_54 = iVar5;
      FUN_41876a52(&local_48,&local_88);
      FUN_41876a1c((QWidget *)&local_38,&local_58,&local_48);
    }
    else {
      local_48 = 0;
      local_44 = 0;
      FUN_41876a52((QWidget *)&local_38,&local_88);
      FUN_41876a1c((QRect *)aQStack_68,&local_48,(QWidget *)&local_38);
      local_38 = 0;
      local_34 = 0;
      QWidget::mapTo((QWidget *)&local_90,param_3);
      iVar5 = *(int *)(param_3 + 0x14);
      local_40 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
      local_48 = 0;
      local_44 = 0;
      iStack_3c = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
      FUN_41876a6a((QWidget *)&local_38,&local_48,(QWidget *)&local_90);
      QRect::operator&((QRect *)&local_58,(QRect *)aQStack_68);
      local_48 = -local_90;
      local_44 = -local_8c;
      FUN_41876a6a((QWidget *)&local_38,(QRect *)&local_58,&local_48);
    }
    QRegion::QRegion(param_1,(QWidget *)&local_38,0);
  }
  else {
    if ((((local_78 != local_88) || (local_70 != local_80)) || (local_74 != local_84)) ||
       (local_6c != local_7c)) {
      FUN_41876a52(&local_48,&local_78);
      FUN_41876a52((QWidget *)&local_38,&local_88);
      if ((local_48 != local_38) || (local_44 != local_34)) goto LAB_41874d28;
    }
    QRegion::QRegion(aQStack_68,(QRegion *)(param_2 + 2));
    for (iVar2 = 0; iVar3 = param_2[4], iVar2 < *(int *)(iVar3 + 4); iVar2 = iVar2 + 1) {
      pQVar1 = *(QWidget **)(iVar3 + iVar2 * 4 + *(int *)(iVar3 + 0xc));
      if (((iVar5 == 0) || (param_3 == (QPoint *)pQVar1)) ||
         (iVar3 = QWidget::isAncestorOf((QWidget *)param_3,pQVar1), iVar3 != 0)) {
        iVar3 = *(int *)(pQVar1 + 4);
        local_48 = 0;
        local_44 = 0;
        QWidget::mapTo((QWidget *)&local_38,(QPoint *)pQVar1);
        FUN_41876aee((QRegion *)&local_58,iVar3 + 0x70,(QWidget *)&local_38);
        QRegion::operator+=(aQStack_68,(QRegion *)&local_58);
        QRegion::~QRegion((QRegion *)&local_58);
      }
    }
    QRegion::operator+=(aQStack_68,(QRegion *)(param_2 + 1));
    if (param_2[5] != 0) {
      for (iVar2 = 0; iVar3 = *(int *)param_2[5], iVar2 < *(int *)(iVar3 + 4); iVar2 = iVar2 + 1) {
        pQVar1 = *(QWidget **)(iVar3 + iVar2 * 4 + *(int *)(iVar3 + 0xc));
        if (((iVar5 == 0) || (param_3 == (QPoint *)pQVar1)) ||
           (iVar3 = QWidget::isAncestorOf((QWidget *)param_3,pQVar1), iVar3 != 0)) {
          uVar4 = *(undefined4 *)(*(int *)(pQVar1 + 4) + 0x54);
          local_48 = 0;
          local_44 = 0;
          QWidget::mapTo((QWidget *)&local_38,(QPoint *)pQVar1);
          FUN_41876aee((QRegion *)&local_58,uVar4,(QWidget *)&local_38);
          QRegion::operator+=(aQStack_68,(QRegion *)&local_58);
          QRegion::~QRegion((QRegion *)&local_58);
        }
      }
    }
    if (iVar5 != 0) {
      local_38 = 0;
      local_34 = 0;
      QWidget::mapTo((QWidget *)&local_58,param_3);
      iVar5 = *(int *)(param_3 + 0x14);
      local_40 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
      local_48 = 0;
      local_44 = 0;
      iStack_3c = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
      FUN_41876a6a((QWidget *)&local_38,&local_48,(QWidget *)&local_58);
      QRegion::operator&=(aQStack_68,(QRect *)&local_38);
      QRegion::translate((int)aQStack_68,-local_58);
    }
    QRegion::QRegion(param_1,aQStack_68);
    QRegion::~QRegion(aQStack_68);
  }
  return param_1;
}
