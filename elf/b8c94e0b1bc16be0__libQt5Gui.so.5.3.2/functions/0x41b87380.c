// 功能：读取 QPainter 的字体。
// 名称：font
// 地址：0x41b87380
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::font() const */

int __thiscall QPainter::font(QPainter *this)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\x04';
    local_1c[5] = '\x10';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "const QFont& QPainter::font() const";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::font: Painter not active");
    iVar1 = FUN_41b86268(iVar1 + 0x10);
  }
  else {
    iVar1 = *(int *)(iVar1 + 8) + 0x10;
  }
  return iVar1;
}
