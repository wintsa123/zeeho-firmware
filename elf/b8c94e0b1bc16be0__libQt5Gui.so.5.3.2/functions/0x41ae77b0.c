// 功能：构造 QDragManager 对象。
// 名称：QDragManager
// 地址：0x41ae77b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::QDragManager() */

QDragManager * __thiscall QDragManager::QDragManager(QDragManager *this)

{
  int *piVar1;
  undefined4 uVar2;

  QObject::QObject((QObject *)this,QCoreApplication::self);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_metaObject_41bf3784;
  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x2c))();
  *(int **)(this + 0x10) = piVar1;
  *(undefined4 *)(this + 0x14) = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 8))();
    *(undefined4 *)(this + 8) = uVar2;
  }
  return this;
}
