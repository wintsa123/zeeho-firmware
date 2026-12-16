// 功能：实现 endEditBlock：处理相关业务逻辑；调用 QTextCursor::endEditBlock、FUN_41b3fa9a、FUN_41b2eba8，根据条件分支处理，返回处理结果。
// 名称：endEditBlock
// 地址：0x41b3e934
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::endEditBlock() */

void __thiscall QTextCursor::endEditBlock(QTextCursor *this)

{
  if (*(int *)this != 0) {
    FUN_41b3fa9a();
    if (*(int *)(*(int *)this + 4) != 0) {
      FUN_41b3fa9a(this);
      FUN_41b2eba8(*(undefined4 *)(*(int *)this + 4));
      return;
    }
  }
  return;
}
