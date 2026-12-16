// 功能：析构 BpNotifierShell 对象。
// 名称：~BpNotifierShell
// 地址：0x22808
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BpNotifierShell::~BpNotifierShell() */

BpNotifierShell * __thiscall accessory::BpNotifierShell::~BpNotifierShell(BpNotifierShell *this)

{
  ~BpNotifierShell(this);
  operator_delete(this,0x20);
  return this;
}
