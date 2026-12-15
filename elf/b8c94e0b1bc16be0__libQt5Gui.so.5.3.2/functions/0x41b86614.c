// 功能：实现 endNativePainting：处理相关业务逻辑；调用 QPainter::endNativePainting、QMessageLogger::warning、QPaintEngine::syncState，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：endNativePainting
// 地址：0x41b86614
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::endNativePainting() */

void QPainter::endNativePainting(void)

{
  int *in_r0;
  QPaintEngine *this;
  int *piVar1;
  char local_1c [8];
  char *local_14;

  this = *(QPaintEngine **)(*in_r0 + 0x58);
  if (this == (QPaintEngine *)0x0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x32;
    local_1c[5] = '\a';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    QMessageLogger::warning(local_1c,"QPainter::beginNativePainting: Painter not active");
  }
  else {
    piVar1 = *(int **)(*in_r0 + 0x60);
    if (piVar1 == (int *)0x0) {
      QPaintEngine::syncState(this);
    }
    else {
      (**(code **)(*piVar1 + 0xc0))(piVar1);
    }
  }
  return;
}
