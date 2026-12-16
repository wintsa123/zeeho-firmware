// 功能：SubscriberImpl：处理 InotifyEvent。
// 名称：handleInotifyEvent
// 地址：0x141c4
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::handleInotifyEvent(inotify_event&) */

void __thiscall
splus_pps::SubscriberImpl::handleInotifyEvent(SubscriberImpl *this,inotify_event *param_1)

{
  SubscriberImpl *pSVar1;
  int iVar2;
  uint uVar3;
  int local_178;
  undefined4 *local_174;
  undefined4 *puStack_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined1 local_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined1 *local_14c;
  undefined4 local_148;
  undefined1 local_144 [16];
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  pthread_mutex_t *local_128;
  undefined1 auStack_124 [256];

  android::String8::String8((String8 *)&local_168,"[PPS]");
  android::String8::String8((String8 *)&local_164,"Subscriber");
  android::String8::String8((String8 *)&local_160,"handleInotifyEvent");
  local_15c = 0;
  local_158 = 0;
  uStack_154 = 0;
  __android_log_print(2,local_168,"[%s][%s] [-IN-]\n",local_164,local_160);
  local_178 = *(int *)param_1;
  local_128 = (pthread_mutex_t *)(this + 100);
  pthread_mutex_lock(local_128);
  local_174 = (undefined4 *)0x0;
  puStack_170 = (undefined4 *)0x0;
  local_16c = 0;
  pSVar1 = (SubscriberImpl *)
           std::
           _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
           ::find((_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
                   *)(this + 0x1c),&local_178);
  if (pSVar1 != this + 0x20) {
    std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::operator=
              ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
               &local_174,(vector *)(pSVar1 + 0x14));
  }
  AutoLock::~AutoLock((AutoLock *)&local_128);
  if (local_174 == puStack_170) goto LAB_0001424c;
  local_14c = local_144;
  local_148 = 0;
  local_144[0] = 0;
  local_134 = 0;
  uStack_130 = 0;
  local_12c = 0;
  std::__cxx11::string::operator=((string *)&local_14c,(char *)(param_1 + 0x10));
  local_128 = (pthread_mutex_t *)0x0;
  memset(auStack_124,0,0xfc);
  sprintf((char *)&local_128,"%s/%s",(char *)*local_174,(char *)(param_1 + 0x10));
  if ((*(uint *)(param_1 + 4) & 0x102) == 0) {
LAB_000142fc:
    uVar3 = 0;
    if (*(int *)(param_1 + 4) << 0x16 < 0) {
      local_150 = 1;
    }
    for (; uVar3 < (uint)(((int)puStack_170 - (int)local_174 >> 2) * 0x38e38e39); uVar3 = uVar3 + 1)
    {
      (*(code *)**(undefined4 **)local_174[uVar3 * 9 + 7])
                ((undefined4 *)local_174[uVar3 * 9 + 7],&local_150);
    }
  }
  else {
    local_150 = 0;
    iVar2 = parseNotification(this,(char *)&local_128,(PPSObject *)&local_14c);
    if (iVar2 != 0) goto LAB_000142fc;
  }
  PPSObject::~PPSObject((PPSObject *)&local_14c);
LAB_0001424c:
  std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::~vector
            ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
             &local_174);
  FUN_000135dc((String8 *)&local_168);
  return;
}
