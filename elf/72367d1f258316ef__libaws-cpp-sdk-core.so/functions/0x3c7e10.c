// 功能：为 tinyxml2 DynArray<XMLNode*,10> 扩容：元素数超过内联容量时分配堆数组并用 memcpy 复制现有指针，随后交换缓冲区与容量。
// 名称：EnsureCapacity
// 地址：0x3c7e10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*, 10>::EnsureCapacity(int) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*,10>::EnsureCapacity
          (DynArray<Aws::External::tinyxml2::XMLNode*,10> *this,int param_1)

{
  XMLNode **__dest;

  if (*(int *)(this + 0x2c) < param_1) {
    __dest = NewArray<Aws::External::tinyxml2::XMLNode*>(param_1 << 1,DAT_00671758);
    memcpy(__dest,*(void **)this,*(int *)(this + 0x30) << 2);
    if (*(DynArray<Aws::External::tinyxml2::XMLNode*,10> **)this != this + 4) {
      DeleteArray<Aws::External::tinyxml2::XMLNode*>(*(XMLNode ***)this);
    }
    *(XMLNode ***)this = __dest;
    *(int *)(this + 0x2c) = param_1 << 1;
  }
  return;
}
