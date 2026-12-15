// 功能：实现 report_add_sta_event：设置、写入或发送数据；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、ATOMIC_INC_RETURN、_rtw_memcpy，使用字符串 "report_add_sta_event"，根据条件分支处理，读写参数对象字段。
// 名称：report_add_sta_event
// 地址：0x375bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void report_add_sta_event(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"report_add_sta_event",0x3075);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)dbg_rtw_zmalloc(10,1,"report_add_sta_event",0x307a);
    if (puVar3 == (undefined1 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"report_add_sta_event",0x307c);
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 10;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 6;
      *puVar3 = 3;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x708);
      puVar3[1] = uVar1;
      _rtw_memcpy(puVar3 + 4,param_2,6);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: report_add_sta_event: add STA\n",&_LC1,&_LC1);
      }
      rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return;
}
