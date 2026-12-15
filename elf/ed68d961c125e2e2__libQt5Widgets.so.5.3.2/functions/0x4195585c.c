// 功能：QGraphicsItem：移除 SceneEventFilter。
// 名称：removeSceneEventFilter
// 地址：0x4195585c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::removeSceneEventFilter(QGraphicsItem*) */

void __thiscall QGraphicsItem::removeSceneEventFilter(QGraphicsItem *this,QGraphicsItem *param_1)

{
  int iVar1;
  int iVar2;
  QGraphicsItem *local_24 [2];
  int local_1c [3];

  iVar2 = *(int *)(*(int *)(this + 4) + 0x3c);
  if ((iVar2 == 0) || (iVar1 = scene(param_1), iVar2 != iVar1)) {
    return;
  }
  iVar2 = *(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4);
  local_24[0] = this;
  iVar1 = FUN_41970d10(*(undefined4 *)(iVar2 + 0x104),local_24);
  if (iVar1 != 0) {
    iVar2 = iVar2 + 0x104;
    local_1c[0] = FUN_419725be(iVar2,local_24);
    iVar1 = FUN_419725ea(iVar2,local_24);
    do {
      if (*(QGraphicsItem **)(local_1c[0] + 0x10) == param_1) {
        local_1c[0] = FUN_41972542(iVar2);
      }
      else {
        FUN_41970600(local_1c);
      }
    } while (local_1c[0] != iVar1);
  }
  return;
}
