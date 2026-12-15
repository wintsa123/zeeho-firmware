// 功能：实现 rtw_stop_ap_cmd：清理、释放相关资源或注销对象；调用 dbg_rtw_zmalloc、_rtw_init_listhead、rtw_enqueue_cmd、rtw_sctx_init、rtw_sctx_wait，使用字符串 "rtw_stop_ap_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_stop_ap_cmd
// 地址：0x11274
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtw_stop_ap_cmd(int param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_30 [8];
  int local_28;

  if ((param_2 & 1) == 0) {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"rtw_stop_ap_cmd",0x528);
    cVar1 = '\0';
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x22;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_stop_ap_cmd",0x534);
      if (iVar2 != 0) {
        _rtw_init_listhead(iVar2 + 0x20);
        *(undefined2 *)(iVar2 + 4) = 0xc;
        *(undefined4 **)(iVar2 + 8) = puVar3;
        *(undefined4 *)(iVar2 + 0xc) = 0x10;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        if ((param_2 & 2) == 0) {
          cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
        }
        else {
          *(undefined1 **)(iVar2 + 0x18) = auStack_30;
          rtw_sctx_init(auStack_30,2000);
          cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
          if (cVar1 == '\x01') {
            rtw_sctx_wait(auStack_30,"rtw_stop_ap_cmd");
            mutex_lock_interruptible(param_1 + 0x1000);
            if (local_28 == -1) {
              *(undefined4 *)(iVar2 + 0x18) = 0;
            }
            mutex_unlock(param_1 + 0x1000);
          }
        }
      }
    }
  }
  else {
    iVar2 = stop_ap_hdl();
    cVar1 = iVar2 == 0;
  }
  return cVar1;
}
