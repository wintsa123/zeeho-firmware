// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x60) 的值。
// 名称：maxThreadCount
// 地址：0x414dff80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::maxThreadCount() const */

undefined4 __thiscall QThreadPool::maxThreadCount(QThreadPool *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x60);
}
