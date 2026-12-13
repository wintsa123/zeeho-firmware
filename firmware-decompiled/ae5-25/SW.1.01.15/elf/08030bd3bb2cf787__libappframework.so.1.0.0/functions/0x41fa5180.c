// 功能：析构 NotifyManager 对象。
// 名称：~NotifyManager
// 地址：0x41fa5180
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManager::~NotifyManager() */

NotifyManager * __thiscall spappframework::NotifyManager::~NotifyManager(NotifyManager *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd488;
  if (*(int *)(this + 0xc) != 0) {
    FUN_41fa4fe0();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
