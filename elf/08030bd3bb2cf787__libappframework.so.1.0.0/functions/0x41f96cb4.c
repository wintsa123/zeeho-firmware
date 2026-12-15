// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0x41f96cb4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
::~deque(deque<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
         *this)

{
  ~deque(this);
  return;
}
