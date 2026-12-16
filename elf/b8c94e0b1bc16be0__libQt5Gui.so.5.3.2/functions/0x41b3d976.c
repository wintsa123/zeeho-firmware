// 功能：实现 atBlockStart：初始化、分配或创建对象并建立所需关联；调用 QTextCursor::atBlockStart、FUN_41b3f9e2、QTextBlock::position，根据条件分支处理，返回处理结果。
// 名称：atBlockStart
// 地址：0x41b3d976
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::atBlockStart() const */

bool QTextCursor::atBlockStart(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  bool bVar3;
  QTextBlock aQStack_18 [12];

  iVar1 = *in_r0;
  if (iVar1 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
      FUN_41b3f9e2(aQStack_18);
      iVar1 = QTextBlock::position(aQStack_18);
      bVar3 = iVar2 == iVar1;
    }
  }
  return bVar3;
}
