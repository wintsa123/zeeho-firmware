// 功能：platformtheme：隐藏 RideEggs。
// 名称：hideRideEggs
// 地址：0xd6054
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::hideRideEggs() */

undefined4 __thiscall platformtheme::hideRideEggs(platformtheme *this)

{
  QDebug *this_00;
  undefined4 uVar1;
  platformtheme *ppVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = 0;
  if (*(int *)(this + 0x5b0) != 0) {
    local_24 = 1;
    uStack_20 = 0x68b;
    local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_18 = "bool platformtheme::hideRideEggs()";
    local_14 = "default";
    QMessageLogger::debug();
    this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"hideRideEggs:");
    QDebug::operator<<(this_00,*(int *)(this + 0x5b0));
    QDebug::~QDebug(aQStack_28);
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3c8) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3d0) + 8));
    iVar3 = 0;
    ppVar2 = this + 0x588;
    do {
      if (*(int *)ppVar2 == *(int *)(this + 0x5b0)) {
        *(undefined4 *)(this + (iVar3 + 0x162) * 4) = 0;
        RideEggs_SYSPRO(this,1);
        break;
      }
      iVar3 = iVar3 + 1;
      ppVar2 = ppVar2 + 4;
    } while (iVar3 != 10);
    showEggsWindows(this,false);
    uVar1 = 1;
    *(undefined4 *)(this + 0x5b0) = 0;
  }
  return uVar1;
}
