// 功能：platformtheme：隐藏 PrivateEggs。
// 名称：hidePrivateEggs
// 地址：0xd6110
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::hidePrivateEggs() */

undefined4 __thiscall platformtheme::hidePrivateEggs(platformtheme *this)

{
  QDebug *this_00;
  undefined4 uVar1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  uVar1 = 0;
  if (*(int *)(this + 0x5b8) != 0) {
    local_30 = 1;
    uStack_2c = 0x6a1;
    local_28 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_24 = "bool platformtheme::hidePrivateEggs()";
    local_20 = "default";
    QMessageLogger::debug();
    this_00 = (QDebug *)QDebug::operator<<(aQStack_34,"hidePrivateEggs:");
    QDebug::operator<<(this_00,*(int *)(this + 0x5b8));
    QDebug::~QDebug(aQStack_34);
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3d8) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3e0) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 1000) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3f0) + 8));
    if ((*(int *)(this + 0x5b4) == *(int *)(this + 0x5b8)) || (*(int *)(this + 0x5b4) == 0)) {
      *(undefined4 *)(this + 0x5b4) = 0;
      QString::number((int)aQStack_34,0);
      QString::toStdString_abi_cxx11_();
      uVar1 = local_30;
      std::__cxx11::string::_M_dispose();
      QString::~QString((QString *)aQStack_34);
      property_set("persist.sys.nprivateindex",uVar1);
      local_30 = 1;
      uStack_2c = 0x6aa;
      local_28 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_24 = "bool platformtheme::hidePrivateEggs()";
      local_20 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_34,"hidePrivateEggs_clear");
      QDebug::~QDebug(aQStack_34);
    }
    showEggsWindows(this,false);
    uVar1 = 1;
    *(undefined4 *)(this + 0x5b8) = 0;
  }
  return uVar1;
}
