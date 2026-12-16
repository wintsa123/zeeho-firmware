// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x954a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::~vector
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  ~vector(this);
  return;
}
