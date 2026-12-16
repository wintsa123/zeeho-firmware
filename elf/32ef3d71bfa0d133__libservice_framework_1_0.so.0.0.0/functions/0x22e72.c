// 功能：析构 BpServiceShell 对象。
// 名称：~BpServiceShell
// 地址：0x22e72
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpServiceShell::~BpServiceShell() */

BpServiceShell * __thiscall accessory::BpServiceShell::~BpServiceShell(BpServiceShell *this)

{
  ~BpServiceShell(this);
  operator_delete(this,0x28);
  return this;
}
