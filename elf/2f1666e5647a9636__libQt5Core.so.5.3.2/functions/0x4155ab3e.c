// 功能：QProcess：关闭 WriteChannel。
// 名称：closeWriteChannel
// 地址：0x4155ab3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::closeWriteChannel() */

void __thiscall QProcess::closeWriteChannel(QProcess *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(byte *)(iVar2 + 0xd4) = *(byte *)(iVar2 + 0xd4) | 4;
  iVar1 = FUN_4155c8c2(iVar2 + 0xb4);
  if (iVar1 == 0) {
    return;
  }
  FUN_4155aaca(iVar2);
  return;
}
