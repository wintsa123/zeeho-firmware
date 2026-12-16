// 功能：实现 inotifyAdd：设置、写入或发送数据；调用 splus_pps::SubscriberImpl::inotifyAdd、pthread_mutex_lock、find、inotify_add_watch、FUN_0001356c，根据条件分支处理，返回处理结果。
// 名称：inotifyAdd
// 地址：0x144fc
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000145b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* splus_pps::SubscriberImpl::inotifyAdd(splus_pps::SubscriptionItem&) */

void __thiscall
splus_pps::SubscriberImpl::inotifyAdd(SubscriberImpl *this,SubscriptionItem *param_1)

{
  SubscriberImpl *pSVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *local_50;
  int local_4c;
  pair_conflict apStack_48 [8];
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  SubscriptionItem *local_2c;
  int local_28;
  int local_1c;

  local_50 = (pthread_mutex_t *)(this + 100);
  pthread_mutex_lock(local_50);
  pSVar1 = (SubscriberImpl *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                   *)(this + 0x34),(string *)param_1);
  local_4c = -1;
  if (pSVar1 == this + 0x38) {
    local_4c = inotify_add_watch(*(int *)(this + 0x80),*(char **)param_1,0x302);
    FUN_0001356c(&local_34,*(undefined4 *)param_1);
    local_1c = local_4c;
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
    ::_M_emplace_unique<std::pair<std::__cxx11::string,int>>((pair_conflict *)&local_40);
    std::__cxx11::string::_M_dispose();
  }
  else {
    local_4c = *(int *)(pSVar1 + 0x28);
  }
  pSVar1 = (SubscriberImpl *)
           std::
           _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
           ::find((_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
                   *)(this + 0x1c),&local_4c);
  if (pSVar1 == this + 0x20) {
    local_40 = 0;
    iStack_3c = 0;
    local_38 = 0;
    std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::push_back
              ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
               &local_40,param_1);
    local_34 = local_4c;
    iVar3 = iStack_3c - local_40;
    local_30 = 0;
    local_2c = (SubscriptionItem *)0x0;
    local_28 = 0;
    iVar2 = 0;
    if ((iVar3 >> 2) * 0x38e38e39 != 0) {
      iVar2 = FUN_000135c0();
    }
    local_28 = iVar3 + iVar2;
    local_30 = iVar2;
    local_2c = (SubscriptionItem *)iVar2;
    local_2c = std::__uninitialized_copy<false>::
               __uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>
                         (iVar2,iStack_3c,iVar2);
    std::
    _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
    ::
    _M_emplace_unique<std::pair<int,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>
              (apStack_48);
    std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::~vector
              ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
               &local_30);
    std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::~vector
              ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
               &local_40);
  }
  else {
    std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::push_back
              ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
               (pSVar1 + 0x14),param_1);
  }
  AutoLock::~AutoLock((AutoLock *)&local_50);
  return;
}
