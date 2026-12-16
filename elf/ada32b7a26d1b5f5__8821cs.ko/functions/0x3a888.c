// 功能：添加 ba_hdl。
// 名称：add_ba_hdl
// 地址：0x3a888
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 add_ba_hdl(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 1);
  if (iVar1 != 0) {
    if ((((*(uint *)(param_1 + 0xa5c) & 0x4000) == 0) || (*(char *)(param_1 + 0xb14) == '\0')) &&
       ((*(uint *)(param_1 + 0xa5c) & 3) != 3)) {
      *(byte *)(iVar1 + 0xb51) = *(byte *)(iVar1 + 0xb51) & ~(byte)(1 << (*param_2 & 0xff));
    }
    else {
      uVar2 = *param_2;
      FUN_00031766(param_1,param_2 + 1,0,uVar2 & 0xff,0,0,0,0);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x tid=%u\n",&_LC1,&_LC1,
               "issue_addba_req",*(undefined4 *)(param_1 + 0x46a4),(char)param_2[1],
               *(undefined1 *)((int)param_2 + 5),*(undefined1 *)((int)param_2 + 6),
               *(undefined1 *)((int)param_2 + 7),(char)param_2[2],*(undefined1 *)((int)param_2 + 9),
               uVar2 & 0xff);
      }
      mod_timer(iVar1 + 0x700,jiffies + 200);
    }
  }
  return 0;
}
