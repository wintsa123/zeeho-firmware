// 功能：发出 QPlatformInputContext 的 emitInputDirectionChanged 信号。
// 名称：emitInputDirectionChanged
// 地址：0x41adac7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::emitInputDirectionChanged(Qt::LayoutDirection) */

void __thiscall
QPlatformInputContext::emitInputDirectionChanged(undefined4 param_1,undefined4 param_2)

{
  QObject *pQVar1;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  pQVar1 = (QObject *)QGuiApplication::inputMethod();
  puStack_c = &uStack_14;
  pvStack_10 = (void *)0x0;
  uStack_14 = param_2;
  QMetaObject::activate(pQVar1,(QMetaObject *)&QInputMethod::staticMetaObject,5,&pvStack_10);
  return;
}
