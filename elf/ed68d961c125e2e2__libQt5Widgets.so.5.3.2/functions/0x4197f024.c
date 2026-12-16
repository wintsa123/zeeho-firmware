// 功能：实现 insertAction：设置、写入或发送数据；调用 QGraphicsWidget::insertAction、QMessageLogger::warning、FUN_4188ac96、FUN_4186ea9e、QListData::remove，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：insertAction
// 地址：0x4197f024
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::insertAction(QAction*, QAction*) */

void __thiscall
QGraphicsWidget::insertAction(QGraphicsWidget *this,QAction *param_1,QAction *param_2)

{
  QAction *pQVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  QAction *extraout_r2;
  QAction *pQVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  QAction *local_38;
  QAction *local_34 [2];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_38 = param_2;
  local_34[0] = param_1;
  if (param_2 == (QAction *)0x0) {
    local_2c = 1;
    uStack_28 = 0x7e6;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicswidget.cpp"
    ;
    local_20 = "void QGraphicsWidget::insertAction(QAction*, QAction*)";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,"QWidget::insertAction: Attempt to insert null action");
  }
  else {
    iVar9 = *(int *)(this + 0xc);
    iVar8 = iVar9 + 0xf8;
    iVar2 = FUN_4188ac96(iVar8,&local_38,0);
    if ((-1 < iVar2) &&
       (iVar2 < *(int *)(*(int *)(iVar9 + 0xf8) + 0xc) - *(int *)(*(int *)(iVar9 + 0xf8) + 8))) {
      FUN_4186ea9e(iVar8);
      QListData::remove(iVar8);
    }
    uVar3 = FUN_4188ac96(iVar8,local_34,0);
    pQVar1 = local_38;
    puVar7 = *(uint **)(iVar9 + 0xf8);
    bVar10 = (int)uVar3 < 0;
    pQVar6 = extraout_r2;
    uVar5 = uVar3;
    if (bVar10) {
      uVar3 = puVar7[2];
      uVar5 = puVar7[3];
      pQVar6 = (QAction *)0x0;
    }
    if (bVar10) {
      uVar5 = uVar5 - uVar3;
      local_34[0] = pQVar6;
    }
    if (*puVar7 < 2) {
      puVar4 = (undefined4 *)QListData::insert(iVar8);
      *puVar4 = pQVar1;
    }
    else {
      puVar4 = (undefined4 *)FUN_4186e9e2(iVar8,uVar5,1);
      *puVar4 = local_38;
    }
    if (iVar2 == -1) {
      if (**(uint **)(*(int *)(local_38 + 4) + 0x90) < 2) {
        puVar4 = (undefined4 *)QListData::append();
        *puVar4 = this;
      }
      else {
        puVar4 = (undefined4 *)FUN_41971888(*(int *)(local_38 + 4) + 0x90,0x7fffffff,1);
        *puVar4 = this;
      }
    }
    QActionEvent::QActionEvent((QActionEvent *)&local_2c,0x72,local_38,local_34[0]);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_2c);
    QActionEvent::~QActionEvent((QActionEvent *)&local_2c);
  }
  return;
}
