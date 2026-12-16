// 功能：实现 rtw_ht_mcs_set_to_bitmap：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: ht_mcs_set=%02x %02x %02x %02x, nss=…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_ht_mcs_set_to_bitmap
// 地址：0x26040
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_ht_mcs_set_to_bitmap(undefined1 *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    pbVar1 = param_1 + -1;
    uVar2 = 0;
    uVar3 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 | (uint)*pbVar1 << (uVar2 & 0xff);
      uVar2 = uVar2 + 8;
    } while (pbVar1 != param_1 + (param_2 - 1U & 0xff));
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ht_mcs_set=%02x %02x %02x %02x, nss=%u, bitmap=%08x\n",&_LC2,&_LC2,*param_1,
           param_1[1],param_1[2],param_1[3],param_2,uVar3);
  }
  return uVar3;
}
