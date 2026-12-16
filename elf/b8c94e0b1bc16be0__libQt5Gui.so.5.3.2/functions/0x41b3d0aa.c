// 功能：QTextCursor：比较两个值的先后次序。
// 名称：operator<
// 地址：0x41b3d0aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::TEMPNAMEPLACEHOLDERVALUE(QTextCursor const&) const */

bool __thiscall QTextCursor::operator<(QTextCursor *this,QTextCursor *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  if (*(int *)this == 0) {
    return iVar2 != 0;
  }
  bVar1 = false;
  if (iVar2 != 0) {
    if (*(int *)(*(int *)this + 0xc) < *(int *)(iVar2 + 0xc)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}
