// 功能：返回表达式 *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) 的值。
// 名称：itemCount
// 地址：0x41bb2cc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::itemCount() const */

int __thiscall QGridLayoutEngine::itemCount(QGridLayoutEngine *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
