// 功能：实现 fromWinId：处理相关业务逻辑；调用 QWindow::fromWinId、QMessageLogger::warning、FUN_41ad6b32、FUN_41ad6ecc、operator_new，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：fromWinId
// 地址：0x41ae6168
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::fromWinId(unsigned int) */

QWindow * QWindow::fromWinId(uint param_1)

{
  int iVar1;
  QWindow *this;
  uint local_34 [2];
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_34[0] = param_1;
  iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                    (QGuiApplicationPrivate::platform_integration,9);
  if (iVar1 == 0) {
    local_28 = 1;
    uStack_24 = 0x8bf;
    local_20 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qwindow.cpp";
    local_1c = "static QWindow* QWindow::fromWinId(WId)";
    local_18 = "default";
    QMessageLogger::warning();
    FUN_41ad6b32(auStack_2c,
                 "QWindow::fromWinId(): platform plugin does not support foreign windows.");
    FUN_41ad6ecc(auStack_2c);
    this = (QWindow *)0x0;
  }
  else {
    this = operator_new(0x14);
    QWindow(this,(QScreen *)0x0);
    setFlags(this,0x21);
    ::QVariant::QVariant((QVariant *)&local_28,3,local_34,0);
    QObject::setProperty((char *)this,(QVariant *)"_q_foreignWinId");
    ::QVariant::~QVariant((QVariant *)&local_28);
    create(this);
  }
  return this;
}
