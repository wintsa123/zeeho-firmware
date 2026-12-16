// 功能：调整 MemPoolT<56> 的跟踪计数：将对象偏移 +0x48 的整数减一，用于 TinyXML2 内存池在启用 MemPool tracking 时更新存活分配计数。
// 名称：SetTracked
// 地址：0x3e5cc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<56>::SetTracked() */

void __thiscall Aws::External::tinyxml2::MemPoolT<56>::SetTracked(MemPoolT<56> *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + -1;
  return;
}
