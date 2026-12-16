// 功能：实现 rtw_hal_trxnss_init：初始化、分配或创建对象并建立所需关联；调用 _dump_trx_nss、printk，使用字符串 "%s%sRTW: %s tx_nss:%u, rx_nss:%u "，根据条件分支处理，包含循环遍历。
// 名称：rtw_hal_trxnss_init
// 地址：0x90926
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_trxnss_init(int param_1)

{
  code cVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x44f0);
  cVar1 = rtw_dm_ra_mask_wk_cmd[iVar8 + 2];
  *(byte *)(iVar8 + 99) = (byte)cVar1 & 0xf;
  *(byte *)(iVar8 + 100) = (byte)cVar1 >> 4;
  bVar5 = *(byte *)(param_1 + 0x2e86);
  if (bVar5 != 0) {
    if (((byte)cVar1 & 0xf) <= bVar5) {
      bVar5 = (byte)cVar1 & 0xf;
    }
    *(byte *)(iVar8 + 99) = bVar5;
  }
  bVar5 = *(byte *)(iVar8 + 0x62);
  uVar7 = (uint)*(byte *)(iVar8 + 99);
  if ((uint)bVar5 <= (uint)*(byte *)(iVar8 + 99)) {
    uVar7 = (uint)bVar5;
  }
  *(char *)(iVar8 + 99) = (char)uVar7;
  bVar6 = *(byte *)(param_1 + 0x2e87);
  if (bVar6 != 0) {
    bVar3 = (byte)cVar1 >> 4;
    if (bVar6 <= (byte)cVar1 >> 4) {
      bVar3 = bVar6;
    }
    *(byte *)(iVar8 + 100) = bVar3;
  }
  if (*(byte *)(iVar8 + 0x60) < 0x10) {
    bVar6 = _rf_type_to_rf_rx_cnt[*(byte *)(iVar8 + 0x60)];
  }
  else {
    bVar6 = 0;
  }
  bVar3 = *(byte *)(iVar8 + 100);
  if (bVar6 <= *(byte *)(iVar8 + 100)) {
    bVar3 = bVar6;
  }
  *(byte *)(iVar8 + 100) = bVar3;
  if (uVar7 != 0) {
    iVar4 = 1;
    pbVar2 = (byte *)(iVar8 + 0x65);
    do {
      if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2dU) < 3) {
        bVar6 = bVar5;
      }
      else {
        bVar6 = (byte)iVar4;
      }
      *pbVar2 = bVar6;
    } while ((iVar4 != 4) && (iVar4 = iVar4 + 1, pbVar2 = pbVar2 + 1, iVar4 <= (int)uVar7));
  }
  _dump_trx_nss(0);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s tx_nss:%u, rx_nss:%u\n",&_LC2,&_LC2,"rtw_hal_trxnss_init",
           *(undefined1 *)(iVar8 + 99),*(undefined1 *)(iVar8 + 100));
  }
  return 1;
}
