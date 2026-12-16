// 功能：析构 OALController 对象。
// 名称：~OALController
// 地址：0x56b4c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::~OALController() */

OALController * __thiscall OALController::~OALController(OALController *this)

{
  ~OALController(this);
  operator_delete(this);
  return this;
}
