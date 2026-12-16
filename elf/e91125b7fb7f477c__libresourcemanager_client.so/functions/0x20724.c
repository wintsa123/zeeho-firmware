// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x20724
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>::
~vector(vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
        *this)

{
  ~vector(this);
  return;
}
