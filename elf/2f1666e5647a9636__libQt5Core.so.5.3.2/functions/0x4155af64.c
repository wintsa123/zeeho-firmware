// 功能：QProcess：设置 StandardOutputProcess。
// 名称：setStandardOutputProcess
// 地址：0x4155af64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setStandardOutputProcess(QProcess*) */

void __thiscall QProcess::setStandardOutputProcess(QProcess *this,QProcess *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(param_1 + 4);
  FUN_4155aec0(iVar2 + 0xd8);
  *(int *)(iVar2 + 0xdc) = iVar1;
  *(byte *)(iVar2 + 0x104) = *(byte *)(iVar2 + 0x104) & 0xfc | 1;
  FUN_4155aec0(iVar1 + 0xa8);
  *(int *)(iVar1 + 0xac) = iVar2;
  *(byte *)(iVar1 + 0xd4) = *(byte *)(iVar1 + 0xd4) & 0xfc | 2;
  return;
}
