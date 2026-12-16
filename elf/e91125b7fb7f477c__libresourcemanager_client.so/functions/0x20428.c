// 功能：通过过程链接表转发对 resourcemanager::CResourceHolder::~CResourceHolder 的调用。
// 名称：~CResourceHolder
// 地址：0x20428
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall resourcemanager::CResourceHolder::~CResourceHolder(CResourceHolder *this)

{
  ~CResourceHolder(this);
  return;
}
