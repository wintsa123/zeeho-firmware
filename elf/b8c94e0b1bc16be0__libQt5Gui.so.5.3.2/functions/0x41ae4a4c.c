// 功能：QWindow：设置 不透明度。
// 名称：setOpacity
// 地址：0x41ae4a4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setOpacity(float) */

void __thiscall QWindow::setOpacity(QWindow *this,float param_1)

{
  int iVar1;
  void *apvStack_210 [128];

  iVar1 = *(int *)(this + 4);
  if (*(float *)(iVar1 + 0x8c) != param_1) {
    *(float *)(iVar1 + 0x8c) = param_1;
    if (*(int **)(iVar1 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x4c) + 0x5c))();
      QMetaObject::activate
                ((QObject *)this,(QMetaObject *)&staticMetaObject,0x11,apvStack_210 + 0x80);
      return;
    }
  }
  return;
}
