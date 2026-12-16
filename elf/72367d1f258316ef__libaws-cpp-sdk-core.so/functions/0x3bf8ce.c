// 功能：从 MemPoolT<60>::Block* 动态数组中弹出末尾块指针并减少元素计数，供池销毁时逐个回收块。
// 名称：Pop
// 地址：0x3bf8ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*, 10>::Pop() */

undefined4 __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10>::Pop
          (DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> *this)

{
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  return *(undefined4 *)(*(int *)(this + 0x30) * 4 + *(int *)this);
}
