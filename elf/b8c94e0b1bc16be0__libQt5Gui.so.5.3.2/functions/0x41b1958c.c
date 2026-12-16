// 功能：QTextEngine：清除 Decorations。
// 名称：clearDecorations
// 地址：0x41b1958c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::clearDecorations() */

void __thiscall QTextEngine::clearDecorations(QTextEngine *this)

{
  undefined4 local_14;

  local_14 = *(undefined4 *)(this + 0x60);
  *(undefined4 **)(this + 0x60) = &QListData::shared_null;
  FUN_41b1da18(&local_14);
  local_14 = *(undefined4 *)(this + 100);
  *(undefined4 **)(this + 100) = &QListData::shared_null;
  FUN_41b1da18(&local_14);
  local_14 = *(undefined4 *)(this + 0x68);
  *(undefined4 **)(this + 0x68) = &QListData::shared_null;
  FUN_41b1da18(&local_14);
  return;
}
