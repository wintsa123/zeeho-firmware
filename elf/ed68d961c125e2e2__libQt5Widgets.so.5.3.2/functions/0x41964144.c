// 功能：QGraphicsLinearLayout：设置 StretchFactor。
// 名称：setStretchFactor
// 地址：0x41964144
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::setStretchFactor(QGraphicsLayoutItem*, int) */

void __thiscall
QGraphicsLinearLayout::setStretchFactor
          (QGraphicsLinearLayout *this,QGraphicsLayoutItem *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 == (QGraphicsLayoutItem *)0x0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x68;
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicslinearlayout.cpp"
    ;
    local_20 = "void QGraphicsLinearLayout::setStretchFactor(QGraphicsLayoutItem*, int)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,
               "QGraphicsLinearLayout::setStretchFactor: cannot assign a stretch factor to a null item"
              );
  }
  else {
    iVar2 = *(int *)(this + 4);
    iVar1 = stretchFactor(this,param_1);
    if (iVar1 != param_2) {
      FUN_41980e12(iVar2 + 0x90,param_1,param_2,*(undefined4 *)(iVar2 + 0x88));
      (**(code **)(*(int *)this + 0x18))(this);
    }
  }
  return;
}
