// 功能：处理 action_spct 事件。
// 名称：on_action_spct
// 地址：0x2ba0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 on_action_spct(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0xb0);
  iVar4 = *(int *)(param_2 + 0xa8);
  iVar2 = rtw_get_stainfo(param_1 + 0x1360,iVar3 + 10);
  if ((iVar2 != 0) && (*(char *)(iVar3 + 0x18) == '\0')) {
    cVar1 = *(char *)(iVar3 + 0x19);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) action:%u\n",&_LC1,&_LC1,"on_action_spct",
             *(undefined4 *)(param_1 + 0x463c),cVar1);
    }
    if ((cVar1 == '\x04') && ((*(uint *)(param_1 + 0x18) & 9) == 9)) {
      process_csa_ie(param_1,iVar3 + 0x1a,iVar4 + -0x1a);
    }
  }
  return 0;
}
