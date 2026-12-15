// 功能：实现 unsubscribe：处理相关业务逻辑；调用 splus_pps::SubscriberImpl::unsubscribe、pthread_mutex_lock、inotifyRm、std::_Rb_tree_rebalance_for_erase、SubscriptionItem::~SubscriptionItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：unsubscribe
// 地址：0x13fd8
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::unsubscribe(int) */

undefined4 splus_pps::SubscriberImpl::unsubscribe(int param_1)

{
  void *pvVar1;
  int in_r1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  pthread_mutex_t *local_1c [2];

  local_1c[0] = (pthread_mutex_t *)(param_1 + 0x4c);
  p_Var5 = (_Rb_tree_node_base *)(param_1 + 8);
  pthread_mutex_lock(local_1c[0]);
  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0xc);
  p_Var4 = p_Var5;
  while (p_Var2 != (_Rb_tree_node_base *)0x0) {
    if (*(int *)(p_Var2 + 0x10) < in_r1) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var4 = p_Var2;
    }
  }
  if ((p_Var5 == p_Var4) || (in_r1 < *(int *)(p_Var4 + 0x10))) {
    uVar3 = 0xffffffff;
  }
  else {
    if (*(char *)(param_1 + 0x84) != '\0') {
      inotifyRm((SubscriptionItem *)param_1);
    }
    pvVar1 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var4,p_Var5);
    SubscriptionItem::~SubscriptionItem((SubscriptionItem *)((int)pvVar1 + 0x14));
    operator_delete(pvVar1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    uVar3 = 0;
  }
  AutoLock::~AutoLock((AutoLock *)local_1c);
  return uVar3;
}
