// 功能：实现 proc_get_ps_info：查询、读取或获取所需数据；调用 printk、seq_printf、sprintf，使用字符串 "%s%sRTW: ======Power Saving Info:====== "，并访问全局量 LAB_00020594，根据条件分支处理。
// 名称：proc_get_ps_info
// 地址：0x20550
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ps_info(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;

  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  cVar1 = *(char *)(iVar4 + 0xc0a);
  uVar6 = (uint)*(byte *)(iVar4 + 0xc20);
  cVar2 = *(char *)(iVar4 + 0xc81);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: ======Power Saving Info:======\n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: *IPS:\n",&_LC1,&_LC1);
    }
    if (cVar1 == '\x01') {
      pcVar5 = "Card Disable";
    }
    else {
      if (cVar1 != '\0') goto LAB_00020594;
      pcVar5 = "NO IPS";
    }
LAB_00020616:
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW:  IPS mode: %s\n",&_LC1,&_LC1,pcVar5), rtw_drv_log_level != 0)) {
      uVar3 = *(undefined4 *)(iVar4 + 0xbfc);
      printk("%s%sRTW:  IPS enter count:%d, IPS leave count:%d\n",&_LC1,&_LC1,
             *(undefined4 *)(iVar4 + 0xbf8),uVar3);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: ------------------------------\n",&_LC1,&_LC1,rtw_drv_log_level,uVar3),
         rtw_drv_log_level != 0)) {
        printk("%s%sRTW: *LPS:\n",&_LC1,&_LC1,rtw_drv_log_level,uVar3);
      }
    }
    if (uVar6 != 0) goto LAB_000207a0;
    pcVar5 = "NO LPS";
LAB_00020632:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW:  LPS mode: %s\n",&_LC1,&_LC1,pcVar5);
    }
    if (*(char *)(iVar4 + 0xb94) == '\0') {
LAB_0002064c:
      if (param_1 != 0) goto LAB_0002084a;
LAB_00020652:
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW:  LPS enter count:%d, LPS leave count:%d\n",&_LC1,&_LC1,
               *(undefined4 *)(iVar4 + 0xc00),*(undefined4 *)(iVar4 + 0xc04));
      }
    }
    else if (rtw_drv_log_level != 0) {
      printk("%s%sRTW:  DTIM: %d\n",&_LC1,&_LC1);
      goto LAB_00020652;
    }
    if (cVar2 != '\x01') goto LAB_00020866;
    pcVar5 = "LPS_LCLK";
LAB_00020672:
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW:  LPS level: %s\n",&_LC1,&_LC1,pcVar5), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: =============================\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"======Power Saving Info:======\n");
    seq_printf(param_1,"*IPS:\n");
    if (cVar1 == '\x01') {
      pcVar5 = "Card Disable";
    }
    else if (cVar1 == '\0') {
      pcVar5 = "NO IPS";
    }
    else {
LAB_00020594:
      if (cVar1 == '\x02') {
        pcVar5 = "IPS_LEVEL_2";
      }
      else {
        pcVar5 = "invalid ips_mode";
      }
      if (param_1 == 0) goto LAB_00020616;
    }
    seq_printf(param_1," IPS mode: %s\n",pcVar5);
    seq_printf(param_1," IPS enter count:%d, IPS leave count:%d\n",*(undefined4 *)(iVar4 + 0xbf8),
               *(undefined4 *)(iVar4 + 0xbfc));
    seq_printf(param_1,"------------------------------\n");
    seq_printf(param_1,"*LPS:\n");
    if (uVar6 == 0) {
      seq_printf(param_1," LPS mode: %s\n","NO LPS");
      if (*(char *)(iVar4 + 0xb94) == '\0') goto LAB_0002064c;
LAB_0002083c:
      seq_printf(param_1," DTIM: %d\n");
    }
    else {
LAB_000207a0:
      if (uVar6 == 1) {
        pcVar5 = "MIN";
      }
      else if (uVar6 == 2) {
        pcVar5 = "MAX";
      }
      else if (uVar6 == 3) {
        pcVar5 = "DTIM";
      }
      else {
        sprintf(pcVar5,"%d",uVar6);
      }
      if (param_1 == 0) goto LAB_00020632;
      seq_printf(param_1," LPS mode: %s\n",pcVar5);
      if (*(char *)(iVar4 + 0xb94) != '\0') goto LAB_0002083c;
    }
LAB_0002084a:
    seq_printf(param_1," LPS enter count:%d, LPS leave count:%d\n",*(undefined4 *)(iVar4 + 0xc00),
               *(undefined4 *)(iVar4 + 0xc04));
    if (cVar2 == '\x01') {
      pcVar5 = "LPS_LCLK";
    }
    else {
LAB_00020866:
      pcVar5 = "LPS_NORMAL";
      if (cVar2 == '\x02') {
        pcVar5 = "LPS_PG";
      }
      if (param_1 == 0) goto LAB_00020672;
    }
    seq_printf(param_1," LPS level: %s\n",pcVar5);
    seq_printf(param_1,"=============================\n");
  }
  return 0;
}
