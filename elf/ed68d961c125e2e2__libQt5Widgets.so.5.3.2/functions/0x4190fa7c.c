// 功能：实现 internalDelete：清理、释放相关资源或注销对象；调用 QWidgetLineControl::internalDelete、FUN_41910da4、FUN_418e15f2、addCommand、FUN_4190e958，操作全局量 PTR_FUN_4190e300_1_41a2c168，根据条件分支处理，读写参数对象字段。
// 名称：internalDelete
// 地址：0x4190fa7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::internalDelete(bool) */

void __thiscall QWidgetLineControl::internalDelete(QWidgetLineControl *this,bool param_1)

{
  QWidgetLineControl *pQVar1;
  QAccessibleEvent QVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte extraout_r2;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;

  if (*(int *)(this + 0x14) < *(int *)(*(int *)(this + 8) + 4)) {
    FUN_41910da4();
    iVar4 = FUN_418e15f2(this);
    if (iVar4 != 0) {
      local_3c = *(undefined4 *)(this + 0x7c);
      local_38 = *(undefined4 *)(this + 0x80);
      local_40 = *(undefined4 *)(this + 0x14);
      local_44._0_2_ = (ushort)local_44 & 0xfff0 | 6;
      local_44 = (undefined **)(uint)(ushort)local_44;
      addCommand((Command *)this);
    }
    if (*(int *)(this + 0x6c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 2;
    }
    if (param_1) {
      iVar6 = 2;
    }
    else {
      iVar6 = 3;
    }
    uVar3 = FUN_4190e958(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x14),iVar4 + iVar6);
    QVar2 = local_44._0_1_;
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    local_44 = (undefined **)CONCAT22(uVar3,(ushort)local_44);
    local_44 = (undefined **)CONCAT31(local_44._1_3_,(byte)QVar2 & 0xf0 | extraout_r2 & 0xf);
    local_40 = extraout_r1;
    addCommand((Command *)this);
    uVar7 = *(undefined4 *)(this + 0x14);
    pQVar1 = this + 8;
    uVar8 = *(undefined4 *)(*(int *)(this + 4) + 8);
    uVar5 = FUN_4190e958(*(undefined4 *)pQVar1,uVar7);
    QString::QString((QString *)&local_54,uVar5);
    local_40 = 0x11b;
    local_38 = 0xffffffff;
    local_2c = local_54;
    local_44 = &PTR_FUN_4190e300_1_41a2c168;
    local_3c = uVar8;
    local_34 = uVar7;
    local_30 = uVar7;
    FUN_4186dff2();
    local_40 = 0x11f;
    FUN_4186e0ca((QString *)&local_54);
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_44);
    if (*(int *)(this + 0x6c) == 0) {
      QString::remove((int)pQVar1,*(int *)(this + 0x14));
    }
    else {
      iVar4 = *(int *)(this + 0x14);
      clearString((uint)&local_54,(uint)this);
      QString::replace((int)pQVar1,iVar4,(QString *)0x1);
      FUN_4186e0ca((QString *)&local_54);
      uVar3 = FUN_4190e958(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x14));
      local_48 = 0xffffffff;
      local_54 = CONCAT22(uVar3,(undefined2)local_54) & 0xfffffff0 | 1;
      uStack_4c = 0xffffffff;
      local_50 = extraout_r1_00;
      addCommand((Command *)this);
    }
    this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 0x40);
    FUN_4190e300((QAccessibleEvent *)&local_44);
  }
  return;
}
