// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x96a00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::~vector(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
          *this)

{
  ~vector(this);
  return;
}
