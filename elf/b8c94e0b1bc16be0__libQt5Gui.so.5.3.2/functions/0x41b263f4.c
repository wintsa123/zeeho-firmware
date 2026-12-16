// 功能：实现 userData：处理相关业务逻辑；调用 QTextBlock::userData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：userData
// 地址：0x41b263f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::userData() const */

undefined4 __thiscall QTextBlock::userData(QTextBlock *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x30);
}
