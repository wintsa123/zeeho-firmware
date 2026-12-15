// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetWindow::handleDropEvent、QMessageLogger::warning、FUN_4187f7ea、FUN_418749ba、FUN_4186e0fe，使用字符串 "void QWidgetWindow::handleDropEvent(QDropEven…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4189530c
// 地址：0x4189530c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189530c(int param_1,int param_2)

{
  QObject *pQVar1;
  int *piVar2;
  undefined1 auStack_60 [4];
  int local_5c [2];
  undefined1 auStack_54 [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  undefined4 local_2c;

  if (((*(int *)(param_1 + 0x20) == 0) || (*(int *)(*(int *)(param_1 + 0x20) + 4) == 0)) ||
     (*(int *)(param_1 + 0x24) == 0)) {
    local_4c = 1;
    uStack_48 = 0x2c1;
    local_40 = "void QWidgetWindow::handleDropEvent(QDropEvent*)";
    local_44 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidgetwindow.cpp";
    local_3c = "default";
    QMessageLogger::warning();
    piVar2 = (int *)FUN_4187f7ea(auStack_60,"void QWidgetWindow::handleDropEvent(QDropEvent*)");
    local_5c[0] = *piVar2;
    *(int *)(local_5c[0] + 0xc) = *(int *)(local_5c[0] + 0xc) + 1;
    operator<<(auStack_54,(QPoint *)local_5c,*(undefined4 *)(param_1 + 0x14));
    FUN_4187f7ea(auStack_54,": No drag target set.");
    FUN_418749ba(auStack_54);
    FUN_418749ba((QPoint *)local_5c);
    FUN_418749ba(auStack_60);
    *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
  }
  else {
    param_1 = param_1 + 0x20;
    FUN_4186e0fe(param_1);
    FUN_4187399e(auStack_54,param_2 + 0xc);
    QWidget::mapToGlobal((QPoint *)&local_4c);
    QWidget::mapFromGlobal((QPoint *)local_5c);
    FUN_41873984(auStack_54,(QPoint *)local_5c);
    QDropEvent::QDropEvent
              ((QDropEvent *)&local_4c,auStack_54,*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x18),0x3f);
    pQVar1 = (QObject *)FUN_4186e0fe(param_1);
    QCoreApplication::sendSpontaneousEvent(pQVar1,(QEvent *)&local_4c);
    if ((int)((uint)local_44._2_1_ << 0x1d) < 0) {
      *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
    }
    QDropEvent::setDropAction(param_2,local_2c);
    FUN_4186e10c(param_1,0);
    QDropEvent::~QDropEvent((QDropEvent *)&local_4c);
  }
  return;
}
