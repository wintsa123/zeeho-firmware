// 功能：QPaintEngine：绘制 Path。
// 名称：drawPath
// 地址：0x41b79f54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawPath(QPainterPath const&) */

void QPaintEngine::drawPath(QPainterPath *param_1)

{
  char local_1c [8];
  char *local_14;

  if (*(int *)(param_1 + 8) << 0x16 < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x1c;
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintengine.cpp"
    ;
    QMessageLogger::warning
              (local_1c,
               "QPaintEngine::drawPath: Must be implemented when feature PainterPaths is set",1,
               "default",param_1);
  }
  return;
}
