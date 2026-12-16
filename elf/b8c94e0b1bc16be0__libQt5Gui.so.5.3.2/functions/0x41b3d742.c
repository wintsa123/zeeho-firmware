// 功能：实现 canDelete：清理、释放相关资源或注销对象；调用 QTextCursorPrivate::canDelete、FUN_41b1da8e、FUN_41b1d890、QTextFormat::objectIndex、QTextFormat::intProperty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：canDelete
// 地址：0x41b3d742
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::canDelete(int) const */

bool QTextCursorPrivate::canDelete(int param_1)

{
  int iVar1;
  undefined4 in_r1;
  int iVar2;
  bool bVar3;
  int aiStack_18 [3];

  iVar2 = *(int *)(param_1 + 4);
  aiStack_18[0] = param_1;
  iVar1 = FUN_41b1da8e(iVar2 + 0x98,in_r1,0);
  FUN_41b1d890((QTextFormat *)aiStack_18,iVar2 + 0x7c,
               *(undefined4 *)(*(int *)(iVar2 + 0x98) + iVar1 * 0x20 + 0x1c));
  iVar1 = QTextFormat::objectIndex((QTextFormat *)aiStack_18);
  if (iVar1 == -1) {
    bVar3 = true;
  }
  else {
    iVar1 = QTextFormat::intProperty((QTextFormat *)aiStack_18,0x2f00);
    bVar3 = iVar1 == 1;
  }
  QTextFormat::~QTextFormat((QTextFormat *)aiStack_18);
  return bVar3;
}
