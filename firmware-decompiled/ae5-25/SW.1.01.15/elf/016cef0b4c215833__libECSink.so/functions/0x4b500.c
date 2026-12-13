// 功能：通过过程链接表转发对 OALEventCenter::~OALEventCenter 的调用。
// 名称：~OALEventCenter
// 地址：0x4b500
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALEventCenter::~OALEventCenter(OALEventCenter *this)

{
  ~OALEventCenter(this);
  return;
}
