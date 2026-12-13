// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0x4bc38
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::~deque
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this)

{
  ~deque(this);
  return;
}
