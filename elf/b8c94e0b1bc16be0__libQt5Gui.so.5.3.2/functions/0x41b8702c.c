// 功能：QPainter：设置 Pen。
// 名称：setPen
// 地址：0x41b8702c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setPen(Qt::PenStyle) */

void QPainter::setPen(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_24 = 1;
    uStack_20 = 0xf4e;
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "void QPainter::setPen(Qt::PenStyle)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QPainter::setPen: Painter not active");
  }
  else {
    QPen::QPen((QPen *)&local_24);
    iVar1 = QPen::operator==((QPen *)(*(int *)(iVar2 + 8) + 0x20),(QPen *)&local_24);
    if (iVar1 == 0) {
      QPen::operator=((QPen *)(*(int *)(iVar2 + 8) + 0x20),(QPen *)&local_24);
      if (*(int **)(iVar2 + 0x60) == (int *)0x0) {
        *(uint *)(*(int *)(iVar2 + 8) + 4) = *(uint *)(*(int *)(iVar2 + 8) + 4) | 1;
      }
      else {
        (**(code **)(**(int **)(iVar2 + 0x60) + 0x7c))();
      }
    }
    QPen::~QPen((QPen *)&local_24);
  }
  return;
}
