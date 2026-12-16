// 功能：QThreadPool：设置 ExpiryTimeout。
// 名称：setExpiryTimeout
// 地址：0x414dff74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::setExpiryTimeout(int) */

void __thiscall QThreadPool::setExpiryTimeout(QThreadPool *this,int param_1)

{
  if (*(int *)(*(int *)(this + 4) + 0x5c) != param_1) {
    *(int *)(*(int *)(this + 4) + 0x5c) = param_1;
  }
  return;
}
