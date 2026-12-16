// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QThreadPool::clear，操作全局量 LAB_414d0234，返回处理结果。
// 名称：clear
// 地址：0x414e0044
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::clear() */

void __thiscall QThreadPool::clear(QThreadPool *this)

{
  (*(code *)&LAB_414d0234)(*(undefined4 *)(this + 4));
  return;
}
