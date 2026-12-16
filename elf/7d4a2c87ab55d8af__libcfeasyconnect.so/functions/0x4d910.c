// 功能：BoardBottomBar::NewDayTxt：输出调试日志，并清理主题对象中 +0xec 的日期文本共享对象（置零后按需释放控制块）。
// 名称：NewDayTxt
// 地址：0x4d910
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewDayTxt() */

void __thiscall BoardBottomBar::NewDayTxt(BoardBottomBar *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x3a7;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void BoardBottomBar::NewDayTxt()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewDayTxt");
  QDebug::operator<<(pQVar1,0x3a7);
  QDebug::~QDebug(aQStack_28);
  iVar3 = *(int *)(this + 0x1c);
  if (*(int *)(iVar3 + 0xec) != 0) {
    iVar2 = *(int *)(iVar3 + 0xf0);
    *(undefined4 *)(iVar3 + 0xec) = 0;
    *(undefined4 *)(iVar3 + 0xf0) = 0;
    if (iVar2 != 0) {
      FUN_0004b388();
    }
  }
  return;
}
