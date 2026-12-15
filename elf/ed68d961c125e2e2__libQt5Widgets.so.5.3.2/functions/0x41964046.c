// 功能：QGraphicsLinearLayout：设置 Spacing。
// 名称：setSpacing
// 地址：0x41964046
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::setSpacing(float) */

void __thiscall QGraphicsLinearLayout::setSpacing(QGraphicsLinearLayout *this,float param_1)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (0.0 <= param_1) {
    QGridLayoutEngine::setSpacing(*(int *)(this + 4) + 0x90,3);
    (**(code **)(*(int *)this + 0x18))(this);
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'f';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicslinearlayout.cpp"
    ;
    local_10 = "void QGraphicsLinearLayout::setSpacing(qreal)";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QGraphicsLinearLayout::setSpacing: invalid spacing %g",
               SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20));
  }
  return;
}
