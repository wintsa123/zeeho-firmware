// 功能：构造 DisplayControlPrivate 对象。
// 名称：DisplayControlPrivate
// 地址：0x3a800
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::DisplayControlPrivate() */

DisplayControlPrivate * __thiscall
DisplayControlPrivate::DisplayControlPrivate(DisplayControlPrivate *this)

{
  int *piVar1;
  QDebug *pQVar2;
  int iVar3;
  ushort local_3c;
  ushort local_3a;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  this[0x3c] = (DisplayControlPrivate)0x0;
  *(undefined4 *)(this + 0x44) = 0xc;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x78] = (DisplayControlPrivate)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x2a) = 0;
  piVar1 = (int *)dispctrl::SPDispControl::GetInstance();
  iVar3 = *piVar1;
  *(int **)(this + 8) = piVar1;
  (**(code **)(iVar3 + 0xc4))(piVar1,0,&local_3c);
  *(uint *)(this + 0x34) = (uint)local_3c;
  *(uint *)(this + 0x38) = (uint)local_3a;
  local_34 = 1;
  uStack_30 = 0x48;
  local_2c = "dispctrl/displaycontrol.cpp";
  local_28 = "DisplayControlPrivate::DisplayControlPrivate()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fullscreen rect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_3c);
  QDebug::operator<<(pQVar2,local_3a);
  QDebug::~QDebug(aQStack_38);
  (**(code **)(**(int **)(this + 8) + 0xb8))(*(int **)(this + 8),1,0,this + 0xc);
  local_34 = 1;
  uStack_30 = 0x4d;
  local_2c = "dispctrl/displaycontrol.cpp";
  local_28 = "DisplayControlPrivate::DisplayControlPrivate()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get display rect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(uint *)(this + 0x14));
  QDebug::operator<<(pQVar2,*(uint *)(this + 0x18));
  QDebug::~QDebug(aQStack_38);
  iVar3 = (**(code **)(**(int **)(this + 8) + 0xd0))(*(int **)(this + 8),0,this + 0x1c);
  if (iVar3 != 0) {
    local_34 = 1;
    uStack_30 = 0x51;
    local_2c = "dispctrl/displaycontrol.cpp";
    local_28 = "DisplayControlPrivate::DisplayControlPrivate()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x51);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DisplayControlPrivate");
    QDebug::operator<<(pQVar2,iVar3);
    QDebug::~QDebug(aQStack_38);
  }
  (**(code **)(**(int **)(this + 8) + 0xd4))
            (*(int **)(this + 8),*(undefined4 *)this,this + 0x20,this + 0x24);
  local_34 = 1;
  uStack_30 = 0x57;
  local_2c = "dispctrl/displaycontrol.cpp";
  local_28 = "DisplayControlPrivate::DisplayControlPrivate()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get bright");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(uint *)(this + 0x20));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"contrast");
  QDebug::operator<<(pQVar2,*(uint *)(this + 0x24));
  QDebug::~QDebug(aQStack_38);
  (**(code **)(**(int **)(this + 8) + 0xdc))(*(int **)(this + 8),*(undefined4 *)this,this + 0x28);
  local_34 = 1;
  uStack_30 = 0x5b;
  local_2c = "dispctrl/displaycontrol.cpp";
  local_28 = "DisplayControlPrivate::DisplayControlPrivate()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get hue");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(ushort *)(this + 0x28));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"saturation");
  QDebug::operator<<(pQVar2,(uint)(byte)this[0x2f]);
  QDebug::~QDebug(aQStack_38);
  initDisAspectRatio(this);
  return this;
}
