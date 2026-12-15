// 功能：析构 PlayerService 对象。
// 名称：~PlayerService
// 地址：0x137d0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* PlayerService::~PlayerService() */

PlayerService * __thiscall PlayerService::~PlayerService(PlayerService *this)

{
  ~PlayerService(this);
  operator_delete(this,8);
  return this;
}
