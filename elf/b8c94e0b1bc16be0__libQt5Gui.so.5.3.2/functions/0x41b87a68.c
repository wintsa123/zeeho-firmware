// 功能：QPainter：设置 WorldTransform。
// 名称：setWorldTransform
// 地址：0x41b87a68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setWorldTransform(QTransform const&, bool) */

void __thiscall QPainter::setWorldTransform(QPainter *this,QTransform *param_1,bool param_2)

{
  QTransform *this_00;
  int iVar1;
  int iVar2;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 0x58) == 0) {
    local_3c = 1;
    uStack_38 = 0x202a;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_30 = "void QPainter::setWorldTransform(const QTransform&, bool)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QPainter::setWorldTransform: Painter not active");
  }
  else {
    iVar1 = *(int *)(iVar2 + 8);
    this_00 = param_1;
    if (param_2) {
      this_00 = (QTransform *)&local_3c;
      QTransform::operator*(this_00,param_1);
    }
    QTransform::operator=((QTransform *)(iVar1 + 0x40),this_00);
    *(byte *)(*(int *)(iVar2 + 8) + 0xe8) = *(byte *)(*(int *)(iVar2 + 8) + 0xe8) | 1;
    FUN_41b8644c(iVar2);
  }
  return;
}
