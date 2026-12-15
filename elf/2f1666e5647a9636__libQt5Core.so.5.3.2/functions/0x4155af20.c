// 功能：QProcess：设置 StandardOutputFile。
// 名称：setStandardOutputFile
// 地址：0x4155af20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setStandardOutputFile(QString const&, QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QProcess::setStandardOutputFile(QProcess *this,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_4155ca44(iVar1 + 0xd8);
  *(byte *)(iVar1 + 0x104) = *(byte *)(iVar1 + 0x104) & 0xf7 | (param_3 == 4) << 3;
  return;
}
