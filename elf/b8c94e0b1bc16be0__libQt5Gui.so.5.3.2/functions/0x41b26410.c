// 功能：QTextBlock：设置 UserData。
// 名称：setUserData
// 地址：0x41b26410
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::setUserData(QTextBlockUserData*) */

void __thiscall QTextBlock::setUserData(QTextBlock *this,QTextBlockUserData *param_1)

{
  QTextBlockUserData *pQVar1;
  int iVar2;

  if ((*(int *)this != 0) && (*(int *)(this + 4) != 0)) {
    iVar2 = *(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c);
    pQVar1 = *(QTextBlockUserData **)(iVar2 + 0x30);
    if ((pQVar1 != param_1) && (pQVar1 != (QTextBlockUserData *)0x0)) {
      (**(code **)(*(int *)pQVar1 + 4))();
    }
    *(QTextBlockUserData **)(iVar2 + 0x30) = param_1;
  }
  return;
}
