// 功能：实现 rtw_mgnt_tx_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd、rtw_sctx_init，使用字符串 "rtw_mgnt_tx_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mgnt_tx_cmd
// 地址：0x1293c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_mgnt_tx_cmd(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,byte param_7)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_38 [8];
  int local_30;

  puVar2 = (undefined1 *)dbg_rtw_zmalloc(0x10,1,"rtw_mgnt_tx_cmd",0xeaa);
  if (puVar2 == (undefined1 *)0x0) {
    bVar1 = 0;
  }
  else {
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined4 *)(puVar2 + 4) = param_4;
    *(undefined4 *)(puVar2 + 8) = param_5;
    *(undefined4 *)(puVar2 + 0xc) = param_6;
    bVar1 = param_7 & 1;
    if ((param_7 & 1) == 0) {
      puVar4 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"rtw_mgnt_tx_cmd",0xebd);
      if (puVar4 == (undefined4 *)0x0) {
        dbg_rtw_mfree(puVar2,0x10,1,"rtw_mgnt_tx_cmd",0xebf);
      }
      else {
        *puVar4 = 0x1e;
        puVar4[1] = 0;
        puVar4[2] = 0x10;
        puVar4[3] = puVar2;
        iVar3 = dbg_rtw_zmalloc(0x28,1,"rtw_mgnt_tx_cmd",0xec9);
        if (iVar3 == 0) {
          dbg_rtw_mfree(puVar2,0x10,1,"rtw_mgnt_tx_cmd",0xecc);
          dbg_rtw_mfree(puVar4,0x10,1,"rtw_mgnt_tx_cmd",0xecd);
        }
        else {
          _rtw_init_listhead(iVar3 + 0x20);
          *(undefined2 *)(iVar3 + 4) = 0xc;
          *(undefined4 **)(iVar3 + 8) = puVar4;
          *(undefined4 *)(iVar3 + 0xc) = 0x10;
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined4 *)(iVar3 + 0x14) = 0;
          if ((param_7 & 2) == 0) {
            bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
          }
          else {
            *(undefined1 **)(iVar3 + 0x18) = auStack_38;
            rtw_sctx_init(auStack_38,10000);
            bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
            if (bVar1 == 1) {
              rtw_sctx_wait(auStack_38,"rtw_mgnt_tx_cmd");
              mutex_lock_interruptible(param_1 + 0x1000);
              if (local_30 == -1) {
                *(undefined4 *)(iVar3 + 0x18) = 0;
              }
              mutex_unlock(param_1 + 0x1000);
              bVar1 = local_30 == 0;
            }
          }
        }
      }
    }
    else {
      iVar3 = rtw_mgnt_tx_handler(param_1,puVar2);
      bVar1 = iVar3 == 0;
      dbg_rtw_mfree(puVar2,0x10,1,"rtw_mgnt_tx_cmd",0xeba);
    }
  }
  return bVar1;
}
