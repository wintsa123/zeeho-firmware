// 功能：QTextDocument：设置 BaseUrl。
// 名称：setBaseUrl
// 地址：0x41b281e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setBaseUrl(QUrl const&) */

void __thiscall QTextDocument::setBaseUrl(QTextDocument *this,QUrl *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  iVar1 = QUrl::operator!=((QUrl *)(iVar4 + 0x114),param_1);
  if (iVar1 == 0) {
    return;
  }
  QUrl::operator=((QUrl *)(iVar4 + 0x114),param_1);
  piVar3 = *(int **)(iVar4 + 0x94);
  if (piVar3 != (int *)0x0) {
    uVar2 = FUN_41b2c6f0(iVar4);
    (**(code **)(*piVar3 + 0x48))(piVar3,0,0,uVar2);
  }
  baseUrlChanged(this,param_1);
  return;
}
