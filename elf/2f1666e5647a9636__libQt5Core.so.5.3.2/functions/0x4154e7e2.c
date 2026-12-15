// 功能：QAbstractFileEngine：设置 Error。
// 名称：setError
// 地址：0x4154e7e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::setError(QFileDevice::FileError, QString const&) */

void __thiscall
QAbstractFileEngine::setError(QAbstractFileEngine *this,undefined4 param_2,QString *param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 4) = param_2;
  QString::operator=((QString *)(iVar1 + 8),param_3);
  return;
}
