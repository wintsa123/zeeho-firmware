// 功能：FnClickDialog：设置 ViewPos。
// 名称：setViewPos
// 地址：0x10e69c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::setViewPos(int, int) */

void __thiscall FnClickDialog::setViewPos(FnClickDialog *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  FnClickDialog *pFVar3;

  *(int *)(this + 0x24) = param_1;
  *(int *)(this + 0x28) = param_2;
  QWidget::setGeometry(*(int *)(this + 0x50),param_1,param_2,0x50);
  QWidget::setGeometry
            (*(int *)(this + 0x54),*(int *)(this + 0x24) + 0x14,*(int *)(this + 0x28) + 0xc,0x28);
  iVar2 = 0;
  QWidget::setGeometry
            (*(int *)(this + 0x5c),*(int *)(this + 0x24) + 4,*(int *)(this + 0x28) + 0x3c,0x48);
  QWidget::setGeometry
            (*(int *)(this + 0x58),*(int *)(this + 0x24) + 4,*(int *)(this + 0x28) + 100,0x48);
  QWidget::setGeometry
            (*(int *)(this + 0x60),*(int *)(this + 0x24) + 0x14,*(int *)(this + 0x28) + 0xc,0x28);
  pFVar3 = this + 100;
  do {
    iVar1 = *(int *)(this + 0x28) + 0x3c + iVar2;
    iVar2 = iVar2 + 0x28;
    QWidget::setGeometry(*(int *)pFVar3,*(int *)(this + 0x24) + 4,iVar1,0x48);
    pFVar3 = pFVar3 + 4;
  } while (iVar2 != 0xf0);
  QWidget::setGeometry
            (*(int *)(this + 0x7c),*(int *)(this + 0x24) + 0x14,*(int *)(this + 0x28) + 0xc,0x28);
  QWidget::setGeometry
            (*(int *)(this + 0x80),*(int *)(this + 0x24) + 0x24,*(int *)(this + 0x28) + 0x3c,8);
  changeLanguage();
  return;
}
