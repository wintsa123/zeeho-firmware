// 功能：向 tinyxml2 MemPoolT<60> 的块指针 DynArray 追加 Block*，先确保容量再写入指针并增加长度。
// 名称：Push
// 地址：0x3c7f2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,
   10>::Push(Aws::External::tinyxml2::MemPoolT<60>::Block*) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10>::Push
          (DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> *this,Block *param_1)

{
  EnsureCapacity(this,*(int *)(this + 0x30) + 1);
  *(Block **)(*(int *)(this + 0x30) * 4 + *(int *)this) = param_1;
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  return;
}
