// 功能：实现 recvframe_chk_defrag：处理相关业务逻辑；调用 rtw_get_stainfo、rtw_get_bcmc_stainfo、recvframe_chkmic、rtw_free_recvframe、printk，使用字符串 "%s%sRTW: DROP group addressed fragment! "，并访问全局量 LAB_0004b8b4，根据条件分支处理。
// 名称：recvframe_chk_defrag
// 地址：0x4b7b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int recvframe_chk_defrag(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1 + 0x11dc;
  cVar1 = *(char *)(param_2 + 0x2b);
  cVar2 = *(char *)(param_2 + 0x2a);
  iVar3 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x40,param_3,param_4,param_4);
  iVar5 = iVar3 + 0x118;
  if (iVar3 == 0) {
    if ((**(byte **)(param_2 + 0xb0) & 0xc) == 8) {
      iVar5 = 0;
    }
    else {
      iVar3 = rtw_get_bcmc_stainfo(param_1);
      iVar5 = iVar3 + 0x118;
      if (iVar3 == 0) {
        iVar5 = 0;
      }
    }
  }
  if (cVar1 == '\0' && cVar2 == '\0') {
LAB_0004b8b4:
    if (((param_2 != 0) && (*(char *)(param_2 + 0x2d) != '\0')) &&
       (iVar5 = recvframe_chkmic(param_1,param_2), iVar5 == 0)) {
      rtw_free_recvframe(param_2,iVar6);
      param_2 = 0;
    }
  }
  else {
    if ((*(byte *)(param_2 + 0x46) & 1) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: DROP group addressed fragment!\n",&_LC0,&_LC0);
      }
      rtw_free_recvframe(param_2,iVar6);
      return 0;
    }
    if (iVar3 == 0 || iVar5 == 0) {
      if (cVar1 != '\x01') {
        if ((cVar1 != '\0') || (cVar2 == '\0')) {
          return 0;
        }
        if (iVar5 == 0) {
          rtw_free_recvframe(param_2,iVar6);
          return 0;
        }
LAB_0004b8a2:
        rtw_list_insert_tail(param_2,iVar5);
        param_2 = recvframe_defrag(param_1,iVar5);
        goto LAB_0004b8b4;
      }
      if (iVar5 != 0) goto LAB_0004b838;
      rtw_free_recvframe(param_2,iVar6);
    }
    else {
      uVar4 = ATOMIC_READ(iVar3 + 0x2a8);
      *(undefined4 *)(param_2 + 0x18) = uVar4;
      if (cVar1 != '\x01') {
        if ((cVar1 == '\0') && (cVar2 != '\0')) goto LAB_0004b8a2;
        param_2 = 0;
        goto LAB_0004b8b4;
      }
LAB_0004b838:
      if ((cVar2 == '\0') && (iVar3 = _rtw_queue_empty(iVar5), iVar3 == 0)) {
        rtw_free_recvframe_queue(iVar5,iVar6);
      }
      rtw_list_insert_tail(param_2,iVar5);
    }
    param_2 = 0;
  }
  return param_2;
}
