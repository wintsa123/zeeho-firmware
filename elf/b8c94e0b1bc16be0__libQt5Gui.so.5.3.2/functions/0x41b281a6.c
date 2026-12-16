// 功能：QTextDocument：设置 DefaultTextOption。
// 名称：setDefaultTextOption
// 地址：0x41b281a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setDefaultTextOption(QTextOption const&) */

void __thiscall QTextDocument::setDefaultTextOption(QTextDocument *this,QTextOption *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  QTextOption::operator=((QTextOption *)(iVar3 + 0xbc),param_1);
  piVar2 = *(int **)(iVar3 + 0x94);
  if (piVar2 == (int *)0x0) {
    return;
  }
  uVar1 = FUN_41b2c6f0(iVar3);
                    /* WARNING: Could not recover jumptable at 0x41b281d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x48))(piVar2,0,0,uVar1);
  return;
}
