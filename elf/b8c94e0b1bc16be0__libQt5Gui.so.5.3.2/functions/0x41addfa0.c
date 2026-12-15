// 功能：实现 restoreCursor：处理相关业务逻辑；调用 QBasicDrag::restoreCursor、QGuiApplication::restoreOverrideCursor，根据条件分支处理，返回处理结果。
// 名称：restoreCursor
// 地址：0x41addfa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::restoreCursor() */

void __thiscall QBasicDrag::restoreCursor(QBasicDrag *this)

{
  if (this[0x10] != (QBasicDrag)0x0) {
    QGuiApplication::restoreOverrideCursor();
    this[0x10] = (QBasicDrag)0x0;
  }
  return;
}
