// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x2f63c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
~vector(vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
        *this)

{
  ~vector(this);
  return;
}
