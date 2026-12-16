// 功能：析构 OALServiceBase 对象。
// 名称：~OALServiceBase
// 地址：0x55160
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALServiceBase::~OALServiceBase() */

OALServiceBase * __thiscall OALServiceBase::~OALServiceBase(OALServiceBase *this)

{
  ~OALServiceBase(this);
  operator_delete(this);
  return this;
}
