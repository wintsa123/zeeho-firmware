// 功能：实现 dump_ies：输出日志或调试信息；调用 printk、seq_printf、dump_ht_cap_ie、dump_ht_op_ie、dump_vht_cap_ie，使用字符串 "%s%sRTW: %s ID:%u, LEN:%u "，根据条件分支处理，包含循环遍历。
// 名称：dump_ies
// 地址：0x25b80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_ies(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;

  if (param_3 < (undefined1 *)0x2) {
    return;
  }
  puVar1 = param_2;
  do {
    uVar3 = (uint)(byte)puVar1[1];
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s ID:%u, LEN:%u\n",&_LC2,&_LC2,"dump_ies",*puVar1,uVar3);
      }
    }
    else {
      seq_printf(param_1,"%s ID:%u, LEN:%u\n","dump_ies",*puVar1,uVar3);
    }
    iVar2 = uVar3 + 2;
    dump_ht_cap_ie(param_1,puVar1,iVar2);
    dump_ht_op_ie(param_1,puVar1,iVar2);
    dump_vht_cap_ie(param_1,puVar1,iVar2);
    dump_vht_op_ie(param_1,puVar1,iVar2);
    dump_wps_ie(param_1,puVar1,iVar2);
    dump_p2p_ie(param_1,puVar1,iVar2);
    dump_wfd_ie(param_1,puVar1,iVar2);
    puVar1 = puVar1 + iVar2;
  } while (puVar1 + (1 - (int)param_2) < param_3);
  return;
}
