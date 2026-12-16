// 功能：实现 proc_get_rate_ctl：查询、读取或获取所需数据；调用 seq_printf、printk，使用字符串 "%s%sRTW: RA "，并访问全局量 LAB_0001c18e，根据条件分支处理。
// 名称：proc_get_rate_ctl
// 地址：0x1c0c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_rate_ctl(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined *puVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  bVar1 = *(byte *)(iVar6 + 0x4863);
  if (bVar1 == 0xff) {
    if (param_1 != 0) {
      seq_printf(param_1,&_LC438);
      return 0;
    }
    if (rtw_drv_log_level == 0) {
      return 0;
    }
    printk("%s%sRTW: RA\n",&_LC1,&_LC1);
    return 0;
  }
  uVar2 = bVar1 & 0x7f;
  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      return 0;
    }
    if (uVar2 < 0x54) {
      pcVar4 = (&_HDATA_RATE)[uVar2];
      if (uVar2 < 0xc) {
        puVar5 = &_LC1;
        goto LAB_0001c18e;
      }
    }
    else {
      pcVar4 = "UNKNOWN";
    }
    if ((char)bVar1 < '\0') {
      puVar5 = &_LC430;
    }
    else {
      puVar5 = &_LC431;
    }
LAB_0001c18e:
    if (*(char *)(iVar6 + 0x4865) == '\0') {
      puVar3 = &_LC1;
    }
    else {
      puVar3 = &_LC432;
    }
    printk("%s%sRTW: FIXED %s%s%s\n",&_LC1,&_LC1,pcVar4,puVar5,puVar3);
    if (rtw_drv_log_level == 0) {
      return 0;
    }
    printk("%s%sRTW: 0x%02x %u\n",&_LC1,&_LC1,*(undefined1 *)(iVar6 + 0x4863),
           *(undefined1 *)(iVar6 + 0x4865),puVar3);
    return 0;
  }
  if (uVar2 < 0x54) {
    pcVar4 = (&_HDATA_RATE)[uVar2];
    if (uVar2 < 0xc) {
      puVar5 = &_LC1;
      goto LAB_0001c112;
    }
  }
  else {
    pcVar4 = "UNKNOWN";
  }
  if ((char)bVar1 < '\0') {
    puVar5 = &_LC430;
  }
  else {
    puVar5 = &_LC431;
  }
LAB_0001c112:
  puVar3 = &_LC432;
  if (*(char *)(iVar6 + 0x4865) == '\0') {
    puVar3 = &_LC1;
  }
  seq_printf(param_1,"FIXED %s%s%s\n",pcVar4,puVar5,puVar3);
  seq_printf(param_1,"0x%02x %u\n",*(undefined1 *)(iVar6 + 0x4863),*(undefined1 *)(iVar6 + 0x4865));
  return 0;
}
