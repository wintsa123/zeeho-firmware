// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0xe5f10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>::
~deque(deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
       *this)

{
  ~deque(this);
  return;
}
