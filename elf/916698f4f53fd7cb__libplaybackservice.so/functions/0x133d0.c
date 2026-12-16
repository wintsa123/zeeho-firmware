// 功能：通过过程链接表转发对 PlayerService::~PlayerService 的调用。
// 名称：~PlayerService
// 地址：0x133d0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void __thiscall PlayerService::~PlayerService(PlayerService *this)

{
  ~PlayerService(this);
  return;
}
