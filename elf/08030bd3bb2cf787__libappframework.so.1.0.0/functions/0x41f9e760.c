// 功能：析构 ActivityManagerImpl 对象。
// 名称：~ActivityManagerImpl
// 地址：0x41f9e760
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::~ActivityManagerImpl() */

ActivityManagerImpl * __thiscall
spappframework::ActivityManagerImpl::~ActivityManagerImpl(ActivityManagerImpl *this)

{
  ~ActivityManagerImpl(this);
  operator_delete(this,0x4c);
  return this;
}
