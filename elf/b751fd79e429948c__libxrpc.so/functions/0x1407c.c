// 功能：实现 remote_notify_cbk_func：处理相关业务逻辑；调用 XOSAL::RemoteCall::remote_notify_cbk_func、operator_new、XOSAL::Mutex::lock、std::__detail::_List_node_base::_M_hook、XOSAL::Mutex::unlock，操作全局量 DAT_0002816c，根据条件分支处理，读写参数对象字段。
// 名称：remote_notify_cbk_func
// 地址：0x1407c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::remote_notify_cbk_func(void*, unsigned int, void*, int) */

void XOSAL::RemoteCall::remote_notify_cbk_func(void *param_1,uint param_2,void *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  _List_node_base *p_Var3;

  iVar1 = DAT_0002816c;
  if (DAT_0002816c == 0) {
    return;
  }
  puVar2 = operator_new(0x10);
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  puVar2[3] = param_4;
  XOSAL::Mutex::lock();
  p_Var3 = operator_new(0xc);
  *(undefined4 **)(p_Var3 + 8) = puVar2;
  std::__detail::_List_node_base::_M_hook(p_Var3);
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  XOSAL::Mutex::unlock();
  XOSAL::Semaphore::signal();
  return;
}
