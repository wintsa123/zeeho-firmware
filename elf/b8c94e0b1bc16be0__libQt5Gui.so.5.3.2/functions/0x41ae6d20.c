// 功能：实现 shape：处理相关业务逻辑；调用 QCursor::shape、FUN_41ae6cea，操作全局量 DAT_41bfa920，根据条件分支处理，返回处理结果。
// 名称：shape
// 地址：0x41ae6d20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::shape() const */

undefined4 __thiscall QCursor::shape(QCursor *this)

{
  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  return *(undefined4 *)(*(int *)this + 4);
}
