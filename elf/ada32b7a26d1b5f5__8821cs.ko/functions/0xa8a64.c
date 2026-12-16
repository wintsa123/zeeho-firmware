// 功能：实现 rtw_acs_chan_info_dump：输出日志或调试信息；调用 printk、seq_printf、rtw_get_ch_num_by_idx，使用字符串 "Index"，根据条件分支处理，包含循环遍历。
// 名称：rtw_acs_chan_info_dump
// 地址：0xa8a64
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_chan_info_dump(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar4 = *(int *)(param_2 + 0x4558);
  uVar8 = (uint)*(byte *)(*(int *)(param_2 + 0x14) + 0x689);
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) && (printk(&_LC19), rtw_drv_log_level != 0)) {
      printk(&_LC29,"Index",&_LC21,"Quality","Availability","Utilization","WIFI Util",
             "Interference Util");
    }
  }
  else {
    seq_printf(param_1,"BW  20MHz\n");
    seq_printf(param_1,"%5s  %3s  %7s(%%)  %12s(%%)  %11s(%%)  %9s(%%)  %8s(%%)\n","Index",&_LC21,
               "Quality","Availability","Utilization","WIFI Util","Interference Util");
  }
  if (uVar8 != 0) {
    uVar6 = 0;
    pcVar5 = (char *)(iVar4 + 0x65);
    do {
      uVar3 = rtw_get_ch_num_by_idx(param_2,uVar6 & 0xff);
      cVar1 = pcVar5[1];
      cVar2 = pcVar5[0x2b];
      uVar7 = (uint)(byte)(cVar1 + cVar2);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk(&_LC30,uVar6,uVar3,100 - (uint)(byte)pcVar5[0x2a1],100 - uVar7,uVar7,cVar1,cVar2);
        }
      }
      else {
        seq_printf(param_1,"%5d  %3d  %7d   %12d   %12d   %12d   %12d\n",uVar6,uVar3,
                   100 - (uint)(byte)pcVar5[0x2a1],100 - uVar7,uVar7,cVar1,cVar2);
      }
      uVar6 = uVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while ((uVar6 & 0xff) < uVar8);
  }
  return;
}
