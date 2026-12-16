// 功能：QApplicationPrivate：更新 TouchPointsForWidget。
// 名称：updateTouchPointsForWidget
// 地址：0x4186fb44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::updateTouchPointsForWidget(QWidget*, QTouchEvent*) */

QWidget * QApplicationPrivate::updateTouchPointsForWidget(QWidget *param_1,QTouchEvent *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar4;
  float extraout_s2;
  float extraout_s3;
  float fVar5;
  float fVar6;
  int local_84;
  float local_78;
  float local_74;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  QPoint aQStack_60 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;

  local_84 = 0;
  while( true ) {
    if (*(int *)(*(int *)(param_2 + 0x24) + 0xc) - *(int *)(*(int *)(param_2 + 0x24) + 8) <=
        local_84) break;
    FUN_418742ce(param_2 + 0x24);
    iVar3 = *(int *)(param_2 + 0x24) + 0x10;
    iVar2 = *(int *)(*(int *)(param_2 + 0x24) + 8) + local_84;
    QTouchEvent::TouchPoint::screenRect();
    local_78 = extraout_s0 + extraout_s2 * 0.5;
    local_74 = extraout_s3 * 0.5 + extraout_s1;
    local_50 = extraout_s0;
    local_4c = extraout_s1;
    local_48 = extraout_s2;
    local_44 = extraout_s3;
    FUN_4187399e(aQStack_60,&local_78);
    FUN_41873984(&local_58,aQStack_60);
    fVar6 = local_78 - local_58;
    fVar5 = local_74 - local_54;
    FUN_4187399e(auStack_68,&local_78);
    QWidget::mapFromGlobal(aQStack_60);
    FUN_41873984(&local_58,aQStack_60);
    iVar1 = *(int *)(iVar3 + iVar2 * 4);
    local_50 = (fVar6 + local_58) - extraout_s2 * 0.5;
    local_4c = (fVar5 + local_54) - extraout_s3 * 0.5;
    *(float *)(iVar1 + 0xc) = local_50;
    *(float *)(iVar1 + 0x10) = local_4c;
    *(float *)(iVar1 + 0x14) = local_48;
    *(float *)(iVar1 + 0x18) = local_44;
    uVar4 = QTouchEvent::TouchPoint::startScreenPos();
    local_70 = uVar4;
    FUN_4187399e(auStack_68,&local_70);
    QWidget::mapFromGlobal(aQStack_60);
    FUN_41873984(&local_58,aQStack_60);
    iVar1 = *(int *)(iVar3 + iVar2 * 4);
    *(float *)(iVar1 + 0x48) = fVar5 + local_54;
    *(float *)(iVar1 + 0x44) = local_58 + fVar6;
    uVar4 = QTouchEvent::TouchPoint::lastScreenPos();
    local_70 = uVar4;
    FUN_4187399e(auStack_68,&local_70);
    QWidget::mapFromGlobal(aQStack_60);
    param_1 = (QWidget *)FUN_41873984(&local_58,aQStack_60);
    iVar1 = *(int *)(iVar3 + iVar2 * 4);
    *(float *)(iVar1 + 0x68) = fVar5 + local_54;
    *(float *)(iVar1 + 100) = local_58 + fVar6;
    local_84 = local_84 + 1;
  }
  return param_1;
}
