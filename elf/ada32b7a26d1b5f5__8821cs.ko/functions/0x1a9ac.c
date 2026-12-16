// 功能：实现 proc_get_rf_info：查询、读取或获取所需数据；调用 printk、rtw_get_oper_ch、rtw_get_oper_bw、rtw_get_oper_choffset、seq_printf，使用字符串 "%s%sRTW: cur_ch=%d, cur_bw=%d, cur_ch_offet=%…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_rf_info
// 地址：0x1a9ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_rf_info(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: cur_ch=%d, cur_bw=%d, cur_ch_offet=%d\n",&_LC1,&_LC1,
             *(undefined1 *)(iVar4 + 0x710),*(undefined1 *)(iVar4 + 0x711),
             *(undefined1 *)(iVar4 + 0x712));
      if (rtw_drv_log_level != 0) {
        uVar1 = rtw_get_oper_ch(iVar4);
        uVar2 = rtw_get_oper_bw(iVar4);
        uVar3 = rtw_get_oper_choffset(iVar4);
        printk("%s%sRTW: oper_ch=%d, oper_bw=%d, oper_ch_offet=%d\n",&_LC1,&_LC1,uVar1,uVar2,uVar3);
      }
    }
  }
  else {
    seq_printf(param_1,"cur_ch=%d, cur_bw=%d, cur_ch_offet=%d\n",*(undefined1 *)(iVar4 + 0x710),
               *(undefined1 *)(iVar4 + 0x711),*(undefined1 *)(iVar4 + 0x712));
    uVar1 = rtw_get_oper_ch(iVar4);
    uVar2 = rtw_get_oper_bw(iVar4);
    uVar3 = rtw_get_oper_choffset(iVar4);
    seq_printf(param_1,"oper_ch=%d, oper_bw=%d, oper_ch_offet=%d\n",uVar1,uVar2,uVar3);
  }
  return 0;
}
