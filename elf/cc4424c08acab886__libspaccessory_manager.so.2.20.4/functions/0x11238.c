// 功能：析构 SPAccessoryManagerImpl 对象。
// 名称：~SPAccessoryManagerImpl
// 地址：0x11238
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl() */

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  ~SPAccessoryManagerImpl(this);
  operator_delete(this,8);
  return this;
}
