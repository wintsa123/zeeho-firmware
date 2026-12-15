// 功能：SetupViewImpl::refreshBar：标题栏存在时调用 BaseBar::refreshComBar 重绘公共标题栏并打印日志。
// 名称：refreshBar
// 地址：0x6a380
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::refreshBar() */

void __thiscall SetupViewImpl::refreshBar(SetupViewImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(this + 0x18) != 0) {
    BaseBar::refreshComBar();
    local_1c = 1;
    uStack_18 = 0x5e;
    local_14 = "src/setupviewImpl.cpp";
    local_10 = "void SetupViewImpl::refreshBar()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"refreshBar");
    QDebug::operator<<(pQVar1,0x5e);
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
