// 功能：实现 setupViewport：处理相关业务逻辑；调用 QGraphicsView::setupViewport、QMessageLogger::warning、QWidget::setFocusPolicy、QWidget::setAutoFillBackground、FUN_4186e0fe，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：setupViewport
// 地址：0x4197a600
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setupViewport(QWidget*) */

void __thiscall QGraphicsView::setupViewport(QGraphicsView *this,QWidget *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 == (QWidget *)0x0) {
    local_2c = 1;
    local_28 = 0xac7;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsview.cpp";
    local_20 = "virtual void QGraphicsView::setupViewport(QWidget*)";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,"QGraphicsView::setupViewport: cannot initialize null widget");
  }
  else {
    iVar3 = *(int *)(this + 4);
    iVar2 = (**(code **)(*(int *)param_1 + 4))(param_1,"QGLWidget");
    *(byte *)(iVar3 + 0x194) = *(byte *)(iVar3 + 0x194) & 0xbf | (iVar2 == 0) << 6;
    QWidget::setFocusPolicy(param_1,0xb);
    if (iVar2 == 0) {
      QWidget::setAutoFillBackground(param_1,true);
    }
    iVar5 = iVar3 + 0x29c;
    iVar2 = FUN_4186e0fe(iVar5);
    if ((((iVar2 != 0) && ((*(byte *)(*(int *)(iVar2 + 4) + 0x69) & 0x30) != 0x30)) ||
        (*(int *)(iVar3 + 0x28c) == 2)) || (*(int *)(iVar3 + 0x290) == 2)) {
      QWidget::setAttribute(param_1,2,1);
    }
    iVar2 = FUN_4186e0fe(iVar5);
    if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(*(int *)(iVar2 + 4) + 0x6a) << 0x1f))) {
      QWidget::setAttribute(param_1,0x79,1);
    }
    iVar2 = FUN_4186e0fe(iVar5);
    if (iVar2 != 0) {
      FUN_4197cee8(auStack_30,*(int *)(iVar2 + 4) + 400);
      FUN_4188b288(&local_2c,auStack_30);
      local_28 = 0;
      local_24 = (char *)(local_2c + 0x10 + *(int *)(local_2c + 8) * 4);
      local_20 = (char *)(local_2c + 0x10 + *(int *)(local_2c + 0xc) * 4);
      FUN_4188ad08(auStack_30);
      while( true ) {
        if (local_28 != 0) break;
        if (local_24 == local_20) break;
        uVar4 = **(undefined4 **)local_24;
        local_28 = 1;
        do {
          QWidget::grabGesture(param_1,uVar4,0);
          local_28 = local_28 + -1;
        } while (local_28 != 0);
        local_24 = (char *)((int)local_24 + 4);
        local_28 = 0;
      }
      local_28 = local_28 + 1;
      FUN_4188ad08(&local_2c);
    }
    bVar1 = (bool)QWidget::acceptDrops((QWidget *)this);
    QWidget::setAcceptDrops(param_1,bVar1);
  }
  return;
}
