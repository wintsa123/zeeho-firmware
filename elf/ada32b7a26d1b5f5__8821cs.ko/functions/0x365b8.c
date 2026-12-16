// 功能：实现 report_surveydone_event：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、ATOMIC_INC_RETURN、printk，使用字符串 "report_surveydone_event"，根据条件分支处理，读写参数对象字段。
// 名称：report_surveydone_event
// 地址：0x365b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void report_surveydone_event(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"report_surveydone_event",0x2fa0);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)dbg_rtw_zmalloc(0xc,1,"report_surveydone_event",0x2fa5);
    if (puVar3 == (undefined1 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"report_surveydone_event",0x2fa7);
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 0xc;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 8;
      *puVar3 = 1;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x708);
      puVar3[1] = uVar1;
      uVar4 = *(undefined4 *)(param_1 + 0x744);
      *(undefined4 *)(puVar3 + 4) = uVar4;
      puVar3[8] = *(undefined1 *)(param_1 + 0x748);
      puVar3[9] = param_2;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: survey done event(%x) band:%d for %s\n",&_LC1,&_LC1,uVar4,
               *(undefined4 *)(param_1 + 0x40f0),*(undefined4 *)(param_1 + 0x46a4));
      }
      rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return;
}
