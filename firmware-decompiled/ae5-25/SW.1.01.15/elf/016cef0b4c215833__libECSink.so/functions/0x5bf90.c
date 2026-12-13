// 功能：析构 OALInputSource 对象。
// 名称：~OALInputSource
// 地址：0x5bf90
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALInputSource::~OALInputSource() */

OALInputSource * __thiscall OALInputSource::~OALInputSource(OALInputSource *this)

{
  ~OALInputSource(this);
  operator_delete(this);
  return this;
}
