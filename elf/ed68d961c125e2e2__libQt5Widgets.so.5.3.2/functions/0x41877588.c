// 功能：QBoxLayout：添加 Strut。
// 名称：addStrut
// 地址：0x41877588
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::addStrut(int) */

void QBoxLayout::addStrut(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_14;

  iVar2 = *(int *)(param_1 + 4);
  uVar1 = QLayoutPrivate::createSpacerItem();
  local_14 = operator_new(0xc);
  *local_14 = uVar1;
  local_14[1] = 0;
  *(undefined1 *)(local_14 + 2) = 1;
  FUN_41878512(iVar2 + 0x70,&local_14);
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  return;
}
