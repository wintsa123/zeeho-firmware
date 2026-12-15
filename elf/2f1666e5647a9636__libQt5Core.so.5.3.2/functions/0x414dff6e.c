// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x5c) 的值。
// 名称：expiryTimeout
// 地址：0x414dff6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::expiryTimeout() const */

undefined4 __thiscall QThreadPool::expiryTimeout(QThreadPool *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x5c);
}
