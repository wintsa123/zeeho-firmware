// 功能：QStatusBar：清除 Message。
// 名称：clearMessage
// 地址：0x418f68dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::clearMessage() */

void QStatusBar::clearMessage(void)

{
  QStatusBar *in_r0;
  undefined4 *in_r1;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_14;

  iVar2 = *(int *)(in_r0 + 4);
  if (*(int *)(*(int *)(iVar2 + 0x104) + 4) != 0) {
    local_14 = in_r1;
    if (*(QObject **)(iVar2 + 0x10c) != (QObject *)0x0) {
      qDeleteInEventHandler(*(QObject **)(iVar2 + 0x10c));
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
    puVar1 = *(undefined4 **)(iVar2 + 0x104);
    if (puVar1 != &QArrayData::shared_null) {
      *(undefined4 **)(iVar2 + 0x104) = &QArrayData::shared_null;
      local_14 = puVar1;
      FUN_4186e0ca(&local_14);
    }
    hideOrShow(in_r0);
  }
  return;
}
