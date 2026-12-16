// 功能：向 tinyxml2 的 XMLNode* 动态数组追加一个指针：先 EnsureCapacity 扩容，再存到末尾并增加元素数目。
// 名称：Push
// 地址：0x3bf4c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*,
   10>::Push(Aws::External::tinyxml2::XMLNode*) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::XMLNode*,10>::Push
          (DynArray<Aws::External::tinyxml2::XMLNode*,10> *this,XMLNode *param_1)

{
  EnsureCapacity(this,*(int *)(this + 0x30) + 1);
  *(XMLNode **)(*(int *)(this + 0x30) * 4 + *(int *)this) = param_1;
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  return;
}
