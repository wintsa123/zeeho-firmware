// 功能：QUnifiedTimer：停止 AnimationTimer。
// 名称：stopAnimationTimer
// 地址：0x414d4698
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::stopAnimationTimer(QAbstractAnimationTimer*) */

void QUnifiedTimer::stopAnimationTimer(QAbstractAnimationTimer *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QAbstractAnimationTimer *local_74;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;

  local_74 = param_1;
  iVar1 = instance(false);
  if ((iVar1 != 0) && (local_74[8] != (QAbstractAnimationTimer)0x0)) {
    iVar3 = iVar1 + 0x4c;
    local_74[8] = (QAbstractAnimationTimer)0x0;
    iVar2 = FUN_414d5492(iVar3,&local_74);
    if (iVar2 == -1) {
      FUN_414d5586(iVar1 + 0x50,&local_74);
    }
    else {
      if (-1 < iVar2) {
        FUN_414d4618(iVar3,iVar2);
      }
      if (iVar2 <= *(int *)(iVar1 + 0x3c)) {
        *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + -1;
      }
      iVar2 = FUN_414d5484(iVar3);
      if ((iVar2 != 0) && (local_70 = (uint)*(byte *)(iVar1 + 0x45), local_70 == 0)) {
        *(undefined1 *)(iVar1 + 0x45) = 1;
        uStack_6c = local_70;
        local_68 = local_70;
        uStack_64 = local_70;
        local_60 = local_70;
        uStack_5c = local_70;
        local_58 = local_70;
        uStack_54 = local_70;
        local_50 = local_70;
        uStack_4c = local_70;
        local_48 = local_70;
        uStack_44 = local_70;
        local_40 = local_70;
        uStack_3c = local_70;
        local_38 = local_70;
        uStack_34 = local_70;
        local_30 = local_70;
        uStack_2c = local_70;
        local_28 = local_70;
        uStack_24 = local_70;
        QMetaObject::invokeMethod(iVar1,"stopTimer",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
      }
    }
  }
  return;
}
