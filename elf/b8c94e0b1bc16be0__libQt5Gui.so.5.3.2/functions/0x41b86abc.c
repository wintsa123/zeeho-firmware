// 功能：QPainter：检查是否具有 Clipping。
// 名称：hasClipping
// 地址：0x41b86abc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::hasClipping() const */

byte __thiscall QPainter::hasClipping(QPainter *this)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(*(int *)this + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x77;
    local_1c[5] = '\t';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "bool QPainter::hasClipping() const";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::hasClipping: Painter not active");
    bVar3 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)this + 8);
    bVar1 = *(byte *)(iVar2 + 0xe8);
    bVar3 = bVar1 & 4;
    if ((bVar1 & 4) != 0) {
      bVar3 = *(int *)(iVar2 + 0x34) != 0;
    }
  }
  return bVar3;
}
