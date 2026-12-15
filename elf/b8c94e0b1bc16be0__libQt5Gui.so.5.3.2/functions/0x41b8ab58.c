// 功能：QPainter：绘制 Path。
// 名称：drawPath
// 地址：0x41b8ab58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPath(QPainterPath const&) */

void __thiscall QPainter::drawPath(QPainter *this,QPainterPath *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)this;
  if (*(int *)(iVar3 + 0x58) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '9';
    local_24[5] = '\r';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "void QPainter::drawPath(const QPainterPath&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPainter::drawPath: Painter not active");
  }
  else {
    piVar1 = *(int **)(iVar3 + 0x60);
    if (piVar1 == (int *)0x0) {
      FUN_41b88ca8(iVar3,*(undefined4 *)(iVar3 + 8));
      piVar1 = *(int **)(iVar3 + 0x58);
      if ((-1 < piVar1[2] << 0x16) || (*(int *)(*(int *)(iVar3 + 8) + 0xfc) != 0)) {
        FUN_41b8aef0(iVar3,param_1,3);
        return;
      }
      pcVar2 = *(code **)(*piVar1 + 0x2c);
    }
    else {
      pcVar2 = *(code **)(*piVar1 + 0x2c);
    }
    (*pcVar2)(piVar1,param_1);
  }
  return;
}
