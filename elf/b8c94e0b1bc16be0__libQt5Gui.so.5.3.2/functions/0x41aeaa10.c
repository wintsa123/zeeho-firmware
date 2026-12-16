// 功能：QInputMethod：设置 InputItemTransform。
// 名称：setInputItemTransform
// 地址：0x41aeaa10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::setInputItemTransform(QTransform const&) */

void __thiscall QInputMethod::setInputItemTransform(QInputMethod *this,QTransform *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QTransform::operator==((QTransform *)(iVar2 + 0x40),param_1);
  if (iVar1 == 0) {
    QTransform::operator=((QTransform *)(iVar2 + 0x40),param_1);
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
    return;
  }
  return;
}
