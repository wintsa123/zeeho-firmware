// 功能：实现 rtw_setopmode_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd、rtw_sctx_init，使用字符串 "rtw_setopmode_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_setopmode_cmd
// 地址：0x11340
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtw_setopmode_cmd(int param_1,undefined1 param_2,byte param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_30 [8];
  int local_28;

  puVar2 = (undefined1 *)dbg_rtw_zmalloc(4,1,"rtw_setopmode_cmd",0x57c);
  if (puVar2 == (undefined1 *)0x0) {
    cVar1 = '\0';
  }
  else {
    *puVar2 = param_2;
    if ((param_3 & 1) == 0) {
      iVar3 = dbg_rtw_zmalloc(0x28,1,"rtw_setopmode_cmd",0x58a);
      if (iVar3 == 0) {
        dbg_rtw_mfree(puVar2,4,1,"rtw_setopmode_cmd",0x58d);
        cVar1 = '\0';
      }
      else {
        _rtw_init_listhead(iVar3 + 0x20);
        *(undefined2 *)(iVar3 + 4) = 3;
        *(undefined1 **)(iVar3 + 8) = puVar2;
        *(undefined4 *)(iVar3 + 0xc) = 4;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        if ((param_3 & 2) == 0) {
          cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
        }
        else {
          *(undefined1 **)(iVar3 + 0x18) = auStack_30;
          rtw_sctx_init(auStack_30,2000);
          cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
          if (cVar1 == '\x01') {
            rtw_sctx_wait(auStack_30,"rtw_setopmode_cmd");
            mutex_lock_interruptible(param_1 + 0x1000);
            if (local_28 == -1) {
              *(undefined4 *)(iVar3 + 0x18) = 0;
            }
            mutex_unlock(param_1 + 0x1000);
          }
        }
      }
    }
    else {
      iVar3 = setopmode_hdl(param_1,puVar2);
      cVar1 = iVar3 == 0;
      dbg_rtw_mfree(puVar2,4,1,"rtw_setopmode_cmd",0x587);
    }
  }
  return cVar1;
}
