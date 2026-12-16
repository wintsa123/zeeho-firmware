// 功能：DisplayControlPrivate::aspectRatioMode()：调用底层虚函数（vtable+0xd0）读取宽高比模式，成功时经 aspectFromDisplayToQt 转换，失败打印日志返回 0。
// 名称：aspectRatioMode
// 地址：0x3b0e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::aspectRatioMode() const */

undefined4 __thiscall DisplayControlPrivate::aspectRatioMode(DisplayControlPrivate *this)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  uint local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = 0;
  iVar1 = (**(code **)(**(int **)(this + 8) + 0xd0))(*(int **)(this + 8),0,&local_2c);
  if (iVar1 == 0) {
    uVar2 = aspectFromDisplayToQt(this,local_2c);
  }
  else {
    local_24 = 1;
    uStack_20 = 0xd1;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "Qt::AspectRatioMode DisplayControlPrivate::aspectRatioMode() const";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[DisplayControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xd1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"aspectRatioMode");
    QDebug::operator<<(pQVar3,iVar1);
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0;
  }
  return uVar2;
}
