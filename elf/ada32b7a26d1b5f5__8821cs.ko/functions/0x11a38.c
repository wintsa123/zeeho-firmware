// 功能：实现 rtw_iqk_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、_rtw_init_listhead、rtw_enqueue_cmd、rtw_sctx_init、rtw_sctx_wait，使用字符串 "rtw_iqk_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_iqk_cmd
// 地址：0x11a38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_iqk_cmd(int param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  int local_28;

  bVar1 = param_2 & 1;
  if (bVar1 == 0) {
    iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_iqk_cmd",0x70c);
    if (iVar2 != 0) {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0x16;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      if ((param_2 & 2) == 0) {
        bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
      }
      else {
        *(undefined1 **)(iVar2 + 0x18) = auStack_30;
        rtw_sctx_init(auStack_30,10000);
        bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
        if (bVar1 == 1) {
          rtw_sctx_wait(auStack_30,"rtw_iqk_cmd");
          mutex_lock_interruptible(param_1 + 0x1000);
          if (local_28 == -1) {
            *(undefined4 *)(iVar2 + 0x18) = 0;
          }
          mutex_unlock(param_1 + 0x1000);
        }
      }
    }
  }
  else {
    rtw_iqk_hdl(param_1,0);
  }
  return bVar1;
}
