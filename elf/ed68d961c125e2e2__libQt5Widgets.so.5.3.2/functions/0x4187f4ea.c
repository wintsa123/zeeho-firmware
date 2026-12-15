// 功能：QWidgetItemV2：更新 CacheIfNecessary。
// 名称：updateCacheIfNecessary
// 地址：0x4187f4ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItemV2::updateCacheIfNecessary() const */

void __thiscall QWidgetItemV2::updateCacheIfNecessary(QWidgetItemV2 *this)

{
  byte bVar1;
  uint uVar2;
  QWidgetItemV2 *pQVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_6c;
  QSize aQStack_68 [8];
  QSize aQStack_60 [8];
  QSize aQStack_58 [8];
  int local_50;
  int local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;

  if (*(int *)(this + 0xc) == -0x7b) {
    (**(code **)(**(int **)(this + 8) + 0x38))(aQStack_68);
    (**(code **)(**(int **)(this + 8) + 0x3c))(aQStack_60);
    QWidget::minimumSize();
    QWidget::maximumSize();
    local_6c = QWidget::sizePolicy(*(QWidget **)(this + 8));
    FUN_4187ea64(&local_48,aQStack_68,aQStack_60);
    qSmartMinSize((QSize *)&local_40,aQStack_68,aQStack_60,aQStack_58,(QSizePolicy *)&local_50);
    qSmartMaxSize(&local_38,&local_48,aQStack_58,(QSizePolicy *)&local_50,&local_6c,
                  *(undefined4 *)(this + 4));
    bVar1 = FUN_418739be(*(undefined4 *)(this + 8),0x5c);
    bVar1 = bVar1 ^ 1;
    if (bVar1 == 0) {
    }
    else {
      FUN_4187ee1a(&local_78,*(undefined4 *)(*(int *)(this + 8) + 4),(QSize *)&local_40);
      local_40 = local_78;
      uStack_3c = uStack_74;
    }
    *(undefined4 *)(this + 0xc) = local_40;
    *(undefined4 *)(this + 0x10) = uStack_3c;
    pQVar3 = this + 0x14;
    *(int *)pQVar3 = local_48;
    *(undefined4 *)(this + 0x18) = uStack_44;
    local_2c = *(int *)(this + 0x18);
    if (local_50 < local_48) {
      local_30 = local_50;
    }
    else {
      local_30 = local_48;
    }
    if (local_4c < local_2c) {
      local_2c = local_4c;
    }
    FUN_4187ea64(&local_78,&local_30,aQStack_58);
    *(undefined4 *)pQVar3 = local_78;
    *(undefined4 *)(this + 0x18) = uStack_74;
    if (bVar1 != 0) {
      FUN_4187ee1a(&local_78,*(undefined4 *)(*(int *)(this + 8) + 4),pQVar3);
      *(undefined4 *)pQVar3 = local_78;
      *(undefined4 *)(this + 0x18) = uStack_74;
    }
    uVar2 = QWidget::sizePolicy(*(QWidget **)(this + 8));
    if ((uVar2 & 0xfffff) >> 0x10 == 0xd) {
      *(undefined4 *)(this + 0x14) = 0;
    }
    uVar2 = QWidget::sizePolicy(*(QWidget **)(this + 8));
    if ((uVar2 & 0xffffff) >> 0x14 == 0xd) {
      *(undefined4 *)(this + 0x18) = 0;
    }
    if (bVar1 == 0) {
      local_78 = local_38;
      uStack_74 = uStack_34;
    }
    else {
      FUN_4187ee1a(&local_78,*(undefined4 *)(*(int *)(this + 8) + 4),&local_38);
    }
    *(undefined4 *)(this + 0x1c) = local_78;
    *(undefined4 *)(this + 0x20) = uStack_74;
  }
  return;
}
