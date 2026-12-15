// 功能：DashTheme01::InitConfigList：输出调试日志，并向 this+0x224 回调列表追加 NewCCSLight 创建回调。
// 名称：InitConfigList
// 地址：0x4c878
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::InitConfigList() */

void __thiscall DashTheme01::InitConfigList(DashTheme01 *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  code *local_2c;
  undefined4 local_28;
  DashTheme01 *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (code *)0x1;
  local_28 = 0x205;
  local_24 = (DashTheme01 *)0x84702;
  local_20 = "void DashTheme01::InitConfigList()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"DashTheme01");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitConfigList");
  QDebug::operator<<(pQVar1,0x205);
  QDebug::~QDebug(aQStack_30);
  local_2c = NewCCSLight;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<DashTheme01,void>>::append
            ((QList<CCallbacllAdapter<DashTheme01,void>> *)(this + 0x224),
             (CCallbacllAdapter *)&local_2c);
  return;
}
