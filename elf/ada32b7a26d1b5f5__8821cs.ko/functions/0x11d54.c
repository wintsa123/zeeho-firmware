// 功能：实现 rtw_get_chplan_cmd：查询、读取或获取所需数据；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd、rtw_sctx_init，使用字符串 "rtw_get_chplan_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_chplan_cmd
// 地址：0x11d54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtw_get_chplan_cmd(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  int local_30;

  if ((param_2 & 3) == 0) {
    cVar1 = '\0';
  }
  else {
    puVar2 = (undefined4 *)dbg_rtw_zmalloc(4,1,"rtw_get_chplan_cmd",0x842);
    if (puVar2 == (undefined4 *)0x0) {
      cVar1 = '\0';
    }
    else {
      *puVar2 = param_3;
      if ((param_2 & 1) == 0) {
        iVar3 = dbg_rtw_zmalloc(0x28,1,"rtw_get_chplan_cmd",0x84e);
        if (iVar3 == 0) {
          dbg_rtw_mfree(puVar2,4,1,"rtw_get_chplan_cmd",0x850);
          cVar1 = '\0';
        }
        else {
          _rtw_init_listhead(iVar3 + 0x20);
          *(undefined2 *)(iVar3 + 4) = 0x17;
          *(undefined4 **)(iVar3 + 8) = puVar2;
          *(undefined4 *)(iVar3 + 0xc) = 4;
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined4 *)(iVar3 + 0x14) = 0;
          if ((param_2 & 2) == 0) {
            cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
          }
          else {
            *(undefined1 **)(iVar3 + 0x18) = auStack_38;
            rtw_sctx_init(auStack_38,2000);
            cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
            if (cVar1 == '\x01') {
              rtw_sctx_wait(auStack_38,"rtw_get_chplan_cmd");
              mutex_lock_interruptible(param_1 + 0x1000);
              if (local_30 == -1) {
                *(undefined4 *)(iVar3 + 0x18) = 0;
              }
              mutex_unlock(param_1 + 0x1000);
              if (local_30 == 0) {
                return '\x01';
              }
              cVar1 = '\0';
            }
            puVar2 = (undefined4 *)dbg_rtw_zmalloc(4,1,"rtw_get_chplan_cmd",0x869);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = param_3;
              iVar3 = rtw_get_chplan_hdl(param_1,puVar2);
              if (iVar3 == 0) {
                cVar1 = '\x01';
              }
              dbg_rtw_mfree(puVar2,4,1,"rtw_get_chplan_cmd",0x871);
            }
          }
        }
      }
      else {
        iVar3 = rtw_get_chplan_hdl(param_1,puVar2);
        cVar1 = iVar3 == 0;
        dbg_rtw_mfree(puVar2,4,1,"rtw_get_chplan_cmd",0x84b);
      }
    }
  }
  return cVar1;
}
