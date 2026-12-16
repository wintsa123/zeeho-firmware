// 功能：析构 DashClustorActivity 对象。
// 名称：~DashClustorActivity
// 地址：0xb9d28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorActivity::~DashClustorActivity() */

DashClustorActivity * __thiscall
DashClustorActivity::~DashClustorActivity(DashClustorActivity *this)

{
  ~DashClustorActivity(this);
  operator_delete(this,0x18);
  return this;
}
