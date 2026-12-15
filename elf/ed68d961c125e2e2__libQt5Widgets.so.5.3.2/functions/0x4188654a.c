// 功能：实现 insertAction：设置、写入或发送数据；调用 QWidget::insertAction、QMessageLogger::warning、removeAction、FUN_4188ac96、QListData::insert，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_418865ae，根据条件分支处理。
// 名称：insertAction
// 地址：0x4188654a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::insertAction(QAction*, QAction*) */

void __thiscall QWidget::insertAction(QWidget *this,QAction *param_1,QAction *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  QAction *extraout_r2;
  QAction *pQVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  QAction *local_34 [2];
  QWidget *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34[0] = param_1;
  if (param_2 == (QAction *)0x0) {
    local_2c = (QWidget *)0x1;
    uStack_28 = 0xba5;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_20 = "void QWidget::insertAction(QAction*, QAction*)";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,"QWidget::insertAction: Attempt to insert null action");
  }
  else {
    iVar9 = *(int *)(this + 4);
    iVar8 = iVar9 + 0xe4;
    iVar3 = *(int *)(iVar9 + 0xe4);
    piVar6 = (int *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4);
    do {
      if ((int *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4) == piVar6) goto LAB_418865ae;
      piVar6 = piVar6 + -1;
    } while ((QAction *)*piVar6 != param_2);
    removeAction(this,param_2);
LAB_418865ae:
    uVar1 = FUN_4188ac96(iVar8,local_34,0);
    puVar7 = *(uint **)(iVar9 + 0xe4);
    bVar10 = (int)uVar1 < 0;
    pQVar5 = extraout_r2;
    uVar4 = uVar1;
    if (bVar10) {
      uVar1 = puVar7[2];
      uVar4 = puVar7[3];
      pQVar5 = (QAction *)0x0;
    }
    if (bVar10) {
      uVar4 = uVar4 - uVar1;
      local_34[0] = pQVar5;
    }
    if (*puVar7 < 2) {
      puVar2 = (undefined4 *)QListData::insert(iVar8);
      *puVar2 = param_2;
    }
    else {
      puVar2 = (undefined4 *)FUN_4186e9e2(iVar8,uVar4,1);
      *puVar2 = param_2;
    }
    local_2c = this;
    FUN_41874142(*(int *)(param_2 + 4) + 0x8c,(QActionEvent *)&local_2c);
    QActionEvent::QActionEvent((QActionEvent *)&local_2c,0x72,param_2,local_34[0]);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_2c);
    QActionEvent::~QActionEvent((QActionEvent *)&local_2c);
  }
  return;
}
