// 功能：析构 ImplicitRuleManagerImpl 对象。
// 名称：~ImplicitRuleManagerImpl
// 地址：0x41fa344c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::~ImplicitRuleManagerImpl() */

ImplicitRuleManagerImpl * __thiscall
spappframework::ImplicitRuleManagerImpl::~ImplicitRuleManagerImpl(ImplicitRuleManagerImpl *this)

{
  *(undefined ***)this = &PTR_registerImplicitRule_41fbd18c;
  WorkQueue::shutdown((WorkQueue *)(this + 4));
  QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::~QMap
            ((QMap<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)(this + 0x78));
  QMap<QString,int>::~QMap((QMap<QString,int> *)(this + 0x74));
  QMap<QString,int>::~QMap((QMap<QString,int> *)(this + 0x70));
  Mutex::~Mutex((Mutex *)(this + 0x58));
  WorkQueue::~WorkQueue((WorkQueue *)(this + 4));
  return this;
}
