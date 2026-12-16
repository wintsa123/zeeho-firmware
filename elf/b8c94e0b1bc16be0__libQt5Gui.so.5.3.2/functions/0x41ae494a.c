// 功能：QWindow：设置 Modality。
// 名称：setModality
// 地址：0x41ae494a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setModality(Qt::WindowModality) */

void __thiscall QWindow::setModality(QWindow *this,int param_2)

{
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  if (*(int *)(*(int *)(this + 4) + 0xb4) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0xb4) = param_2;
  piStack_c = &iStack_14;
  pvStack_10 = (void *)0x0;
  iStack_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&pvStack_10);
  return;
}
