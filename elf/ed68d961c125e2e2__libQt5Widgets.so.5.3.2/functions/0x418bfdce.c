// 功能：QAbstractButton：设置 Checked。
// 名称：setChecked
// 地址：0x418bfdce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::setChecked(bool) */

void __thiscall QAbstractButton::setChecked(QAbstractButton *this,bool param_1)

{
  QAbstractButton *pQVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_38 [8];
  undefined **local_30;
  undefined4 local_2c;
  QAbstractButton *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar3 = (uint)param_1;
  iVar5 = *(int *)(this + 4);
  uVar4 = (uint)*(byte *)(iVar5 + 0x110);
  if ((-1 < (int)(uVar4 << 0x1f)) || (-((int)(uVar4 << 0x1e) >> 0x1f) == uVar3)) {
    if ((int)(uVar4 << 0x1a) < 0) {
      return;
    }
    (**(code **)(*(int *)this + 0xcc))(this);
    return;
  }
  if ((uVar3 == 0) && (pQVar1 = (QAbstractButton *)FUN_418bf9fe(iVar5), this == pQVar1)) {
    if (*(int *)(iVar5 + 0x114) == 0) {
      if ((int)((uint)*(byte *)(iVar5 + 0x110) << 0x1c) < 0) {
        return;
      }
    }
    else {
      if (*(char *)(*(int *)(*(int *)(iVar5 + 0x114) + 4) + 0x4c) != '\0') {
        return;
      }
      FUN_418bfc6a();
    }
  }
  FUN_418c017c(auStack_38,this);
  uVar4 = *(byte *)(iVar5 + 0x110) & 0xfffffffd | uVar3 << 1;
  *(char *)(iVar5 + 0x110) = (char)uVar4;
  if (-1 < (int)(uVar4 << 0x1a)) {
    (**(code **)(*(int *)this + 0xcc))(this);
  }
  FUN_418bee28(iVar5);
  iVar2 = FUN_4186e0fe(auStack_38);
  if (iVar2 != 0) {
    if (uVar3 != 0) {
      FUN_418bfec0(iVar5);
      iVar2 = FUN_4186e0fe(auStack_38);
      if (iVar2 == 0) goto LAB_418bfe6a;
    }
    FUN_418bf978(iVar5,uVar3);
  }
LAB_418bfe6a:
  local_24 = 0xffffffff;
  local_30 = &PTR_LAB_4188a88a_1_41a2868c;
  local_20 = 0x40;
  uStack_1c = 0;
  local_2c = 0x800a;
  local_28 = this;
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
  FUN_4186e0e4(auStack_38);
  return;
}
