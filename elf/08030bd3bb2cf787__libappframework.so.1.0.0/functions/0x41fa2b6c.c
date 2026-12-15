// 功能：析构 ServiceManagerImpl 对象。
// 名称：~ServiceManagerImpl
// 地址：0x41fa2b6c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ServiceManagerImpl::~ServiceManagerImpl() */

ServiceManagerImpl * __thiscall
spappframework::ServiceManagerImpl::~ServiceManagerImpl(ServiceManagerImpl *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd35c;
  QObject::~QObject((QObject *)this);
  return this;
}
