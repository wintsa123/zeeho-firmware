// 功能：析构 InfoModuleImpl 对象。
// 名称：~InfoModuleImpl
// 地址：0x42098cb0
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::~InfoModuleImpl() */

InfoModuleImpl * __thiscall InfoModuleImpl::~InfoModuleImpl(InfoModuleImpl *this)

{
  ~InfoModuleImpl(this);
  operator_delete(this);
  return this;
}
