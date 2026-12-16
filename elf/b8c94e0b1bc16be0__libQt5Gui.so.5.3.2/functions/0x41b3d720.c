// 功能：实现 atEnd：处理相关业务逻辑；调用 QTextCursor::atEnd、FUN_41b30170，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：atEnd
// 地址：0x41b3d720
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::atEnd() const */

bool __thiscall QTextCursor::atEnd(QTextCursor *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if (*(int *)(iVar2 + 4) != 0) {
      iVar1 = FUN_41b30170(*(int *)(iVar2 + 4) + 0x98,0);
      bVar3 = *(int *)(iVar2 + 0xc) == iVar1 + -1;
    }
  }
  return bVar3;
}
