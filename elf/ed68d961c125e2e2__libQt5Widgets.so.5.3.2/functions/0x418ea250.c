// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::blockSignals、QWidget::style、FUN_4186e0fe、QWidget::actions、FUN_4188acdc，使用字符串 "1quit()"，并访问全局量 LAB_418ea2d0，根据条件分支处理。
// 名称：FUN_418ea250
// 地址：0x418ea250
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ea250(int param_1,QWidget *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QAction *pQVar5;
  int local_28 [3];

  if (param_2 != (QWidget *)0x0) {
    QObject::blockSignals(SUB41(param_2,0));
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 2;
    piVar2 = (int *)QWidget::style(param_2);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x52,0,0,0);
    if (((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0x128), iVar3 != 0)) &&
       (iVar4 = FUN_4186e0fe(param_1 + 0x198), iVar3 == iVar4)) {
      QWidget::actions();
      piVar2 = (int *)(local_28[0] + 0x10 + *(int *)(local_28[0] + 0xc) * 4);
      do {
        if ((int *)(local_28[0] + 0x10 + *(int *)(local_28[0] + 8) * 4) == piVar2) {
          bVar1 = false;
          goto LAB_418ea2d0;
        }
        piVar2 = piVar2 + -1;
      } while (*piVar2 != *(int *)(param_1 + 0x128));
      bVar1 = true;
LAB_418ea2d0:
      FUN_4188acdc((QEventLoop *)local_28);
      if (bVar1) {
        QEventLoop::QEventLoop((QEventLoop *)local_28,(QObject *)0x0);
        pQVar5 = *(QAction **)(param_1 + 0x128);
        QMenu::setActiveAction((QMenu *)param_2,(QAction *)0x0);
        QTimer::singleShot(0x3c,(QObject *)local_28,"1quit()");
        QEventLoop::exec((QEventLoop *)local_28,0);
        QMenu::setActiveAction((QMenu *)param_2,pQVar5);
        QTimer::singleShot(0x14,(QObject *)local_28,"1quit()");
        QEventLoop::exec((QEventLoop *)local_28,0);
        QEventLoop::~QEventLoop((QEventLoop *)local_28);
      }
    }
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xfd;
    QObject::blockSignals(SUB41(param_2,0));
    QWidget::close(param_2);
  }
  return;
}
