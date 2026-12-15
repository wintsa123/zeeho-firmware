// 功能：实现 rtl8821c_ra_info_dump：输出日志或调试信息；调用 rtw_macid_is_used、rtw_macid_is_bmc、dump_sta_info、printk、seq_printf，使用字符串 "rate_mask2:0x%08x, rate_mask1:0x%08x "，根据条件分支处理，包含循环遍历。
// 名称：rtl8821c_ra_info_dump
// 地址：0xb3578
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_ra_info_dump(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x14);
  uVar2 = (uint)*(byte *)(iVar5 + 0x140);
  if (uVar2 != 0) {
    bVar3 = 0;
    do {
      uVar4 = (uint)bVar3;
      iVar1 = rtw_macid_is_used(iVar5 + 0x140,uVar4,param_3,uVar2,param_4);
      if ((iVar1 != 0) && (iVar1 = rtw_macid_is_bmc(iVar5 + 0x140,uVar4), iVar1 == 0)) {
        iVar1 = iVar5 + uVar4 * 4;
        if (*(int *)(iVar1 + 0x2c4) != 0) {
          dump_sta_info(param_2);
          if (param_2 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC73,*(undefined4 *)(iVar1 + 0x23c),*(undefined4 *)(iVar1 + 0x1bc));
            }
          }
          else {
            seq_printf(param_2,"rate_mask2:0x%08x, rate_mask1:0x%08x\n",
                       *(undefined4 *)(iVar1 + 0x23c));
          }
        }
      }
      bVar3 = bVar3 + 1;
      param_3 = (uint)*(byte *)(iVar5 + 0x140);
      uVar2 = (uint)bVar3;
    } while (uVar2 < param_3);
  }
  return;
}
