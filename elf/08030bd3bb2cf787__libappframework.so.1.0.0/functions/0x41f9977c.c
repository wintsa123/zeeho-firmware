// 功能：析构 ModuleManagerImpl 对象。
// 名称：~ModuleManagerImpl
// 地址：0x41f9977c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::~ModuleManagerImpl() */

ModuleManagerImpl * __thiscall
spappframework::ModuleManagerImpl::~ModuleManagerImpl(ModuleManagerImpl *this)

{
  ~ModuleManagerImpl(this);
  operator_delete(this,0x2c);
  return this;
}
