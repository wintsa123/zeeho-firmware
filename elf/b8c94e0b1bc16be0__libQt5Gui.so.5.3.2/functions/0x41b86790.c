// 功能：QPainter：设置 不透明度。
// 名称：setOpacity
// 地址：0x41b86790
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setOpacity(float) */

void QPainter::setOpacity(float param_1)

{
  int *in_r0;
  int *piVar1;
  int iVar2;
  int iVar3;
  char local_1c [8];
  char *local_14;

  iVar2 = *in_r0;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\x1c';
    local_1c[5] = '\b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    QMessageLogger::warning(local_1c,"QPainter::setOpacity: Painter not active");
  }
  else {
    if (param_1 <= 0.0) {
      param_1 = 0.0;
    }
    else if (1.0 < param_1) {
      param_1 = 1.0;
    }
    iVar3 = *(int *)(iVar2 + 8);
    if (param_1 != *(float *)(iVar3 + 0xe4)) {
      piVar1 = *(int **)(iVar2 + 0x60);
      *(float *)(iVar3 + 0xe4) = param_1;
      if (piVar1 == (int *)0x0) {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 0x1000;
      }
      else {
        (**(code **)(*piVar1 + 0x88))();
      }
    }
  }
  return;
}
