// 功能：QTextStream：设置 String。
// 名称：setString
// 地址：0x4155f106
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setString(QString*, QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QTextStream::setString(QTextStream *this,int param_1,int param_3)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  flush(this);
  if ((char)piVar1[0x29] != '\0') {
    QObject::disconnect((QObject *)(piVar1 + 1),(char *)0x0,(QObject *)0x0,(char *)0x0);
    QObject::blockSignals((QObject *)*piVar1,true);
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x10))();
    }
    *(undefined1 *)(piVar1 + 0x29) = 0;
  }
  FUN_4155d2e2(piVar1);
  piVar1[4] = param_1;
  piVar1[0x25] = 0;
  piVar1[6] = param_3;
  return;
}
