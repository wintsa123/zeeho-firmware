// 功能：发出 QInputMethod 的 animatingChanged 信号。
// 名称：animatingChanged
// 地址：0x41aea8f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::animatingChanged() */

void __thiscall QInputMethod::animatingChanged(QInputMethod *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
