// 功能：platformtheme：隐藏 InteractionEggs。
// 名称：hideInteractionEggs
// 地址：0xd6244
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::hideInteractionEggs() */

bool __thiscall platformtheme::hideInteractionEggs(platformtheme *this)

{
  undefined4 uVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  iVar2 = *(int *)(this + 0x5c0);
  if (iVar2 != 0) {
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3f8) + 8));
    local_30 = 1;
    uStack_2c = 0x6b8;
    local_28 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_24 = "bool platformtheme::hideInteractionEggs()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_34,"hideInteractionEggs:");
    QDebug::operator<<(pQVar3,*(int *)(this + 0x5c0));
    QDebug::~QDebug(aQStack_34);
    *(uint *)(this + 0x5bc) = *(uint *)(this + 0x5bc) & ~(1 << (*(uint *)(this + 0x5c0) & 0xff));
    QString::number((int)aQStack_34,0);
    QString::toStdString_abi_cxx11_();
    uVar1 = local_30;
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)aQStack_34);
    property_set("persist.sys.interactionindex",uVar1);
    local_30 = 1;
    uStack_2c = 0x6bc;
    local_28 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_24 = "bool platformtheme::hideInteractionEggs()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_34,"hideInteractionEggs_clear:");
    QDebug::operator<<(pQVar3,*(int *)(this + 0x5bc));
    QDebug::~QDebug(aQStack_34);
    showEggsWindows(this,false);
    *(undefined4 *)(this + 0x5c0) = 0;
  }
  return iVar2 != 0;
}
