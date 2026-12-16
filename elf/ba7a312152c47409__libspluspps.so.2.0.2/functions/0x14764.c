// 功能：实现 subscribe：中止执行流程或报告断言失败；调用 splus_pps::SubscriberImpl::subscribe、__assert_fail、pthread_mutex_lock、FUN_0001356c、access，使用字符串 "notifier!=NULL"，根据条件分支处理，读写参数对象字段。
// 名称：subscribe
// 地址：0x14764
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::subscribe(splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>) */

int __thiscall splus_pps::SubscriberImpl::subscribe(SubscriberImpl *this,sp *param_2)

{
  int iVar1;
  pthread_mutex_t *local_90;
  pair_conflict apStack_8c [8];
  char *local_84 [6];
  undefined1 *local_6c;
  int iStack_68;
  undefined1 local_64 [16];
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  SubscriptionItem aSStack_44 [40];

  if (*(int *)(param_2 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier!=NULL","src/Subscriber.cpp",0x32,
                  "virtual int splus_pps::SubscriberImpl::subscribe(splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>)"
                 );
  }
  local_90 = (pthread_mutex_t *)(this + 0x4c);
  pthread_mutex_lock(local_90);
  FUN_0001356c(local_84,"/dev/pps/root");
  iVar1 = access(local_84[0],4);
  if (iVar1 == 0) {
    local_6c = local_64;
    local_64[0] = 0;
    iStack_68 = iVar1;
    local_54 = iVar1;
    iStack_50 = iVar1;
    std::__cxx11::string::_M_assign((string *)&local_6c);
    splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::operator=
              ((sp<splus_pps::Subscriber::Notifier> *)&local_54,param_2);
    local_4c = allocHandle()::sHandle + 1;
    iStack_48 = local_4c;
    allocHandle()::sHandle = local_4c;
    SubscriptionItem::SubscriptionItem(aSStack_44,(SubscriptionItem *)&local_6c);
    std::
    _Rb_tree<int,std::pair<int_const,splus_pps::SubscriptionItem>,std::_Select1st<std::pair<int_const,splus_pps::SubscriptionItem>>,std::less<int>,std::allocator<std::pair<int_const,splus_pps::SubscriptionItem>>>
    ::_M_emplace_unique<std::pair<int,splus_pps::SubscriptionItem>>(apStack_8c);
    SubscriptionItem::~SubscriptionItem(aSStack_44);
    if (this[0x84] != (SubscriberImpl)0x0) {
      inotifyAdd(this,(SubscriptionItem *)&local_6c);
    }
    iVar1 = local_4c;
    SubscriptionItem::~SubscriptionItem((SubscriptionItem *)&local_6c);
  }
  else {
    iVar1 = -1;
  }
  std::__cxx11::string::_M_dispose();
  AutoLock::~AutoLock((AutoLock *)&local_90);
  return iVar1;
}
