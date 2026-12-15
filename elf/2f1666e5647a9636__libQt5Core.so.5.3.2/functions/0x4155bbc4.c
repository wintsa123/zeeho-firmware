// 功能：QProcess：设置 ReadChannel。
// 名称：setReadChannel
// 地址：0x4155bbc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setReadChannel(QProcess::ProcessChannel) */

void __thiscall QProcess::setReadChannel(QProcess *this,int param_2)

{
  int iVar1;
  int iVar2;
  int local_1c;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x80) != param_2) {
    local_1c = param_2;
    QByteArray::QByteArray((QByteArray *)&local_1c,*(char **)(iVar1 + 0x4c),*(int *)(iVar1 + 0x48));
    *(undefined4 *)(iVar1 + 0x48) = 0;
    if (*(void **)(iVar1 + 0x50) != (void *)0x0) {
      operator_delete__(*(void **)(iVar1 + 0x50));
    }
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    iVar2 = *(int *)(local_1c + 4) + -1;
    if (*(int *)(iVar1 + 0x80) == 0) {
      for (; -1 < iVar2; iVar2 = iVar2 + -1) {
        FUN_4155d198(iVar1 + 0xe4,*(undefined1 *)(local_1c + iVar2 + *(int *)(local_1c + 0xc)),
                     *(int *)(local_1c + 0xc),local_1c + iVar2,this);
      }
    }
    else {
      for (; -1 < iVar2; iVar2 = iVar2 + -1) {
        FUN_4155d198(iVar1 + 0x114,*(undefined1 *)(local_1c + iVar2 + *(int *)(local_1c + 0xc)),
                     *(int *)(local_1c + 0xc),local_1c + iVar2,this);
      }
    }
    FUN_414d7bbc((QByteArray *)&local_1c);
  }
  *(int *)(iVar1 + 0x80) = param_2;
  return;
}
