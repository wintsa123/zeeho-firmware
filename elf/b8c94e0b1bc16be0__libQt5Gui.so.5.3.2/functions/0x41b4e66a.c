// 功能：QStaticText：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b4e66a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::TEMPNAMEPLACEHOLDERVALUE(QStaticText const&) const */

bool __thiscall QStaticText::operator==(QStaticText *this,QStaticText *param_1)

{
  bool bVar1;
  int iVar2;

  if (*(int *)this == *(int *)param_1) {
    bVar1 = true;
  }
  else {
    iVar2 = ::operator==((QString *)(*(int *)this + 4),(QString *)(*(int *)param_1 + 4));
    if ((iVar2 == 0) ||
       (iVar2 = QFont::operator==((QFont *)(*(int *)this + 8),(QFont *)(*(int *)param_1 + 8)),
       iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = *(float *)(*(int *)this + 0x10) == *(float *)(*(int *)param_1 + 0x10);
    }
  }
  return bVar1;
}
