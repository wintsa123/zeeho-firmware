// 功能：实现 source：处理相关业务逻辑；调用 QDragManager::source、QDrag::source，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：source
// 地址：0x41ae786c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::source() const */

void __thiscall QDragManager::source(QDragManager *this)

{
  if (*(QDrag **)(this + 0x14) == (QDrag *)0x0) {
    return;
  }
  QDrag::source(*(QDrag **)(this + 0x14));
  return;
}
