// 功能：CommonMessageBox slot_CircleProcess 中可见请求重绘、停止定时器。
// 名称：slot_CircleProcess
// 地址：0x1653d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::slot_CircleProcess() */

void __thiscall CommonMessageBox::slot_CircleProcess(CommonMessageBox *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 200);
  *(int *)(this + 200) = iVar1 + 1;
  if (iVar1 + 1 < 0x1e) {
    QWidget::update();
    return;
  }
  QTimer::stop();
  btnClicked(this,0);
  QObject::deleteLater();
  return;
}
