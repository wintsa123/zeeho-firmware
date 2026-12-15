// 功能：实现 recv_func：查询、读取或获取所需数据；调用 recv_frame_monitor、rtw_alloc_recvframe、recv_func_posthandle、printk、s，使用字符串 "%s%sRTW: %s(%s) dequeue %d from uc_swdec_pend…"，根据条件分支处理，包含循环遍历。
// 名称：recv_func
// 地址：0x4d108
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int recv_func(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((int)*(uint *)(param_1 + 0x18) < 0) {
    recv_frame_monitor();
    iVar1 = 1;
  }
  else {
    if (((*(uint *)(param_1 + 0x18) & 8) != 0) && (*(char *)(param_1 + 0x1e52) != '\0')) {
      iVar1 = 0;
      while (iVar2 = rtw_alloc_recvframe(param_1 + 0x1244), iVar2 != 0) {
        iVar1 = iVar1 + 1;
        recv_func_posthandle(param_1,iVar2);
      }
      if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s(%s) dequeue %d from uc_swdec_pending_queue\n",&_LC0,&_LC0,"recv_func",
               *(undefined4 *)(param_1 + 0x46a4),iVar1);
      }
    }
    iVar1 = recv_func_prehandle(param_1,param_2);
    if (iVar1 == 1) {
      if (((((*(uint *)(param_1 + 0x18) & 8) != 0) && ((*(byte *)(param_2 + 0x46) & 1) == 0)) &&
          (*(char *)(param_2 + 0x2f) != '\0')) &&
         (((*(char *)(param_2 + 0x2e) == '\0' || (*(int *)(param_1 + 0x1e5c) == 1)) &&
          ((*(int *)(param_1 + 0x1e64) == 4 && (*(char *)(param_1 + 0x1e52) == '\0')))))) {
        rtw_enqueue_recvframe(param_2,param_1 + 0x1244);
        if (0x3f < *(uint *)(param_1 + 0x1254)) {
          return 1;
        }
        param_2 = rtw_alloc_recvframe(param_1 + 0x1244);
        if (param_2 == 0) {
          return 1;
        }
      }
      iVar1 = recv_func_posthandle(param_1,param_2);
    }
  }
  return iVar1;
}
