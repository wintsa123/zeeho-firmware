// 功能：通过过程链接表转发对 android::BpBinder::ObjectManager::~ObjectManager 的调用。
// 名称：~ObjectManager
// 地址：0x28928
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::BpBinder::ObjectManager::~ObjectManager(ObjectManager *this)

{
  ~ObjectManager(this);
  return;
}
