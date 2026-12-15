// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::invalidateGraphicsEffectsRecursively、QWidgetPrivate::paintOnScreen、QRegion::isEmpty、qt_region_strictContains、QWidget::mapTo，操作全局量 LAB_41875c8c、LAB_41875d14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41875c54
// 地址：0x41875c54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41875c54(undefined4 *param_1,QRegion *param_2,QPoint *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  QRegion *this;
  QWidget aQStack_70 [8];
  QRect aQStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  uint local_38;
  uint uStack_34;
  int local_30;
  int iStack_2c;

  QWidgetPrivate::invalidateGraphicsEffectsRecursively(*(QWidgetPrivate **)(param_3 + 4));
  iVar2 = QWidgetPrivate::paintOnScreen(*(QWidgetPrivate **)(param_3 + 4));
  if (iVar2 != 0) {
    uVar3 = QRegion::isEmpty();
    if (uVar3 == 0) {
      iVar2 = *(int *)(param_3 + 0x14);
      local_30 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
      iStack_2c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
      local_38 = uVar3;
      uStack_34 = uVar3;
      iVar2 = qt_region_strictContains((QRegion *)(*(int *)(param_3 + 4) + 0x70),(QRect *)&local_38)
      ;
      if (iVar2 == 0) {
        iVar2 = QRegion::isEmpty();
        QRegion::operator+=((QRegion *)(*(int *)(param_3 + 4) + 0x70),param_2);
        if (iVar2 != 0) goto LAB_41875c8c;
      }
      if (param_4 != 0) {
        return;
      }
    }
    else {
      QRegion::operator=((QRegion *)(*(int *)(param_3 + 4) + 0x70),param_2);
    }
    goto LAB_41875c8c;
  }
  uVar3 = *(byte *)(param_1 + 9) & 1;
  if ((*(byte *)(param_1 + 9) & 1) == 0) {
    local_38 = uVar3;
    uStack_34 = uVar3;
    QWidget::mapTo(aQStack_70,param_3);
    bVar1 = *(byte *)(*(int *)(param_3 + 4) + 0xff);
    uVar3 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 9) << 0x1e)) goto LAB_41875d14;
      goto LAB_41875ce4;
    }
    iVar2 = *(int *)(param_3 + 0x14);
    this = (QRegion *)(param_1 + 2);
    local_30 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_2c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    local_38 = uVar3;
    uStack_34 = uVar3;
    FUN_41876b0e(aQStack_68,*(int *)(param_3 + 4),(QRect *)&local_38);
    FUN_41876a6a((QRect *)&local_38,aQStack_68,aQStack_70);
    iVar2 = qt_region_strictContains(this,(QRect *)&local_38);
    if (iVar2 != 0) goto LAB_41875ce4;
    if (param_5 == 1) {
      iVar2 = QRegion::isEmpty();
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = (*(byte *)(param_1 + 9) & 3) >> 1;
      }
      iVar2 = *(int *)(param_3 + 4);
      if (*(int *)(iVar2 + 0x68) == 0) {
        FUN_41876aee((QRect *)&local_38,param_2,aQStack_70);
        QRegion::operator+=(this,(QRegion *)&local_38);
        QRegion::~QRegion((QRegion *)&local_38);
      }
      else {
        QRegion::boundingRect();
        FUN_41876b0e(auStack_48,iVar2,auStack_58);
        FUN_41876a6a((QRect *)&local_38,auStack_48,aQStack_70);
        QRegion::operator+=(this,(QRect *)&local_38);
      }
      if (uVar3 != 0) goto LAB_41875ce4;
    }
    else {
      if (*(int *)(param_1[4] + 4) != 0) {
        if ((int)((uint)*(byte *)(*(int *)(param_3 + 4) + 0xfe) << 0x1c) < 0) {
          iVar2 = qt_region_strictContains((QRegion *)(*(int *)(param_3 + 4) + 0x70),aQStack_68);
          if (iVar2 == 0) {
            iVar2 = *(int *)(param_3 + 4);
            if (*(int *)(iVar2 + 0x68) == 0) {
              QRegion::operator+=((QRegion *)(iVar2 + 0x70),param_2);
            }
            else {
              QRegion::boundingRect();
              FUN_41876b0e((QRect *)&local_38,iVar2,auStack_48);
              QRegion::operator+=((QRegion *)(iVar2 + 0x70),(QRect *)&local_38);
            }
          }
        }
        else {
          FUN_41876d28(param_1,param_3,param_2);
        }
        goto LAB_41875ce4;
      }
      FUN_41876d28(param_1,param_3,param_2);
    }
  }
  else {
LAB_41875ce4:
    if (param_4 != 0) {
      return;
    }
  }
LAB_41875d14:
  param_3 = (QPoint *)*param_1;
LAB_41875c8c:
  FUN_41875bde(param_1,param_3,param_4);
  return;
}
