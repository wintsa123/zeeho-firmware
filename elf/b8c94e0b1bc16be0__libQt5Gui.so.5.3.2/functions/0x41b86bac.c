// 功能：实现 deviceMatrix：处理相关业务逻辑；调用 QPainter::deviceMatrix、QMessageLogger::warning、FUN_41b86268、QTransform::toAffine，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：deviceMatrix
// 地址：0x41b86bac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::deviceMatrix() const */

void __thiscall QPainter::deviceMatrix(QPainter *this)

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
    local_1c[4] = -0x3d;
    local_1c[5] = '\v';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_10 = "const QMatrix& QPainter::deviceMatrix() const";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QPainter::deviceMatrix: Painter not active");
    FUN_41b86268(iVar1 + 0x10);
  }
  QTransform::toAffine();
  return;
}
