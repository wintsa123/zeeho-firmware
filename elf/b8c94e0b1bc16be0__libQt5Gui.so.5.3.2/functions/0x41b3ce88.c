// 功能：实现 adjustPosition：处理相关业务逻辑；调用 QTextCursorPrivate::adjustPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：adjustPosition
// 地址：0x41b3ce88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::adjustPosition(int, int, QTextUndoCommand::Operation) */

undefined4 __thiscall
QTextCursorPrivate::adjustPosition(QTextCursorPrivate *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(this + 0xc);
  if ((iVar1 < param_1) ||
     ((iVar1 == param_1 && ((param_4 == 0 || ((int)((uint)(byte)this[0x1c] << 0x1e) < 0)))))) {
    uVar2 = 1;
  }
  else {
    if ((param_2 < 0) && (iVar1 < param_1 - param_2)) {
      iVar1 = param_1;
    }
    else {
      iVar1 = iVar1 + param_2;
    }
    *(int *)(this + 0xc) = iVar1;
    *(undefined4 *)(this + 0x18) = 0xffffffff;
    uVar2 = 0;
  }
  iVar1 = *(int *)(this + 0x10);
  if ((param_1 <= iVar1) && ((iVar1 != param_1 || (param_4 != 0)))) {
    if ((param_2 < 0) && (iVar1 < param_1 - param_2)) {
      *(int *)(this + 0x10) = param_1;
    }
    else {
      *(int *)(this + 0x10) = iVar1 + param_2;
    }
  }
  iVar1 = *(int *)(this + 0x14);
  if ((param_1 <= iVar1) && ((iVar1 != param_1 || (param_4 != 0)))) {
    if ((param_2 < 0) && (iVar1 < param_1 - param_2)) {
      *(int *)(this + 0x14) = param_1;
    }
    else {
      *(int *)(this + 0x14) = param_2 + iVar1;
    }
  }
  return uVar2;
}
