// 功能：从 MemPoolT<52>::Block* 数组取走末尾块指针并减少元素数。
// 名称：Pop
// 地址：0x3bfa12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*, 10>::Pop() */

undefined4 __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10>::Pop
          (DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> *this)

{
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  return *(undefined4 *)(*(int *)(this + 0x30) * 4 + *(int *)this);
}
