// 功能：实现 winId：处理相关业务逻辑；调用 QWindow::winId、type、QObject::property、QVariant::userType、QVariant::constData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：winId
// 地址：0x41ae547c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::winId() const */

undefined4 __thiscall QWindow::winId(QWindow *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_24;
  QVariant aQStack_20 [20];

  iVar4 = *(int *)(this + 4);
  iVar1 = type(this);
  if (iVar1 == 0x21) {
    QObject::property((char *)aQStack_20);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 3) {
      puVar2 = (undefined4 *)::QVariant::constData();
      uVar3 = *puVar2;
    }
    else {
      iVar1 = ::QVariant::convert((int)aQStack_20,(void *)0x3);
      uVar3 = 0;
      if (iVar1 != 0) {
        uVar3 = local_24;
      }
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  else {
    if (*(int *)(iVar4 + 0x4c) == 0) {
      create(this);
    }
    uVar3 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0x28))();
  }
  return uVar3;
}
