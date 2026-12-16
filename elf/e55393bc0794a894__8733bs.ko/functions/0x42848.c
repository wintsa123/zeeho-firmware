// 功能：实现 _ips_leave：处理相关业务逻辑；调用 printk、rtw_ips_pwr_up、_rtw_read32、LED，使用字符串 "%s%sRTW: ==>ips_leave cnts:%d "，根据条件分支处理，读写参数对象字段。
// 名称：_ips_leave
// 地址：0x42848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _ips_leave(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar3 + 0xc64) == 2) {
    if (*(int *)(iVar3 + 0xc0c) == 0) {
      *(undefined4 *)(iVar3 + 0xc0c) = 1;
      *(undefined4 *)(iVar3 + 0xc68) = 0;
      *(int *)(iVar3 + 0xbfc) = *(int *)(iVar3 + 0xbfc) + 1;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: ==>ips_leave cnts:%d\n",&_LC0,&_LC0);
      }
      iVar2 = rtw_ips_pwr_up(param_1);
      if (iVar2 == 1) {
        *(undefined4 *)(iVar3 + 0xc64) = 0;
      }
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: nolinked power save leave\n",&_LC0,&_LC0), 3 < rtw_drv_log_level)) {
        uVar1 = _rtw_read32(param_1,0x4c);
        printk("%s%sRTW: ==> ips_leave.....LED(0x%08x)...\n",&_LC0,&_LC0,uVar1);
      }
      *(undefined4 *)(iVar3 + 0xc0c) = 0;
      *(undefined1 *)(iVar3 + 0xc6e) = 0;
      *(undefined1 *)(iVar3 + 0xbf0) = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
