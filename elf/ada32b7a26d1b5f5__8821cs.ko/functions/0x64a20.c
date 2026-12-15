// 功能：实现 rtw_roch_wk_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd、rtw_sctx_init，使用字符串 "rtw_roch_wk_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_roch_wk_cmd
// 地址：0x64a20
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_roch_wk_cmd(int param_1,undefined4 param_2,int param_3,byte param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 auStack_38 [8];
  int local_30;

  if ((param_4 & 1) == 0) {
    iVar3 = dbg_rtw_zmalloc(0x28,1,"rtw_roch_wk_cmd",0x130);
    bVar6 = false;
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"rtw_roch_wk_cmd",0x136);
      if (puVar4 == (undefined4 *)0x0) {
        if (param_3 != 0) {
          dbg_rtw_mfree(param_3,0x48,1,"rtw_roch_wk_cmd",0x159);
        }
        dbg_rtw_mfree(iVar3,0x28,1,"rtw_roch_wk_cmd",0x15b);
        return false;
      }
      *puVar4 = 0x1d;
      puVar4[1] = param_2;
      if (param_3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0x48;
      }
      puVar4[2] = uVar5;
      puVar4[3] = param_3;
      _rtw_init_listhead(iVar3 + 0x20);
      *(undefined2 *)(iVar3 + 4) = 0xc;
      *(undefined4 **)(iVar3 + 8) = puVar4;
      *(undefined4 *)(iVar3 + 0xc) = 0x10;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      if ((param_4 & 2) == 0) {
        uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
        return (bool)uVar1;
      }
      *(undefined1 **)(iVar3 + 0x18) = auStack_38;
      rtw_sctx_init(auStack_38,10000);
      cVar2 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
      if (cVar2 != '\x01') {
        return (bool)cVar2;
      }
      rtw_sctx_wait(auStack_38,"rtw_roch_wk_cmd");
      mutex_lock_interruptible(param_1 + 0x1000);
      if (local_30 == -1) {
        *(undefined4 *)(iVar3 + 0x18) = 0;
      }
      mutex_unlock(param_1 + 0x1000);
      return local_30 == 0;
    }
  }
  else {
    iVar3 = rtw_roch_wk_hdl();
    bVar6 = iVar3 == 0;
  }
  if (param_3 != 0) {
    dbg_rtw_mfree(param_3,0x48,1,"rtw_roch_wk_cmd",0x159);
  }
  return bVar6;
}
