// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x96160
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestProperty>::~new_allocator
          (new_allocator<testing::TestProperty> *this)

{
  ~new_allocator(this);
  return;
}
