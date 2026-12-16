// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0x3dcbc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>::~deque
          (deque<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>> *this)

{
  ~deque(this);
  return;
}
