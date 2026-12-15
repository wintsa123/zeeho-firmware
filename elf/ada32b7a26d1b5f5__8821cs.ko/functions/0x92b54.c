// 功能：实现 rtw_hal_trxnss_init：初始化、分配或创建对象并建立所需关联；调用 _dump_trx_nss、printk，使用字符串 "%s%sRTW: %s tx_nss:%u, rx_nss:%u "，根据条件分支处理，包含循环遍历。
// 名称：rtw_hal_trxnss_init
// 地址：0x92b54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_trxnss_init(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x4558);
  bVar6 = *(byte *)(iVar8 + 0x10412);
  *(byte *)(iVar8 + 0x33d) = bVar6 & 0xf;
  *(byte *)(iVar8 + 0x33e) = bVar6 >> 4;
  bVar5 = *(byte *)(param_1 + 11999);
  if (bVar5 != 0) {
    if ((bVar6 & 0xf) <= bVar5) {
      bVar5 = bVar6 & 0xf;
    }
    *(byte *)(iVar8 + 0x33d) = bVar5;
  }
  bVar5 = *(byte *)(iVar8 + 0x33c);
  uVar7 = (uint)*(byte *)(iVar8 + 0x33d);
  if ((uint)bVar5 <= (uint)*(byte *)(iVar8 + 0x33d)) {
    uVar7 = (uint)bVar5;
  }
  *(char *)(iVar8 + 0x33d) = (char)uVar7;
  bVar3 = *(byte *)(param_1 + 12000);
  if (bVar3 != 0) {
    bVar2 = bVar6 >> 4;
    if (bVar3 <= bVar6 >> 4) {
      bVar2 = bVar3;
    }
    *(byte *)(iVar8 + 0x33e) = bVar2;
  }
  if (*(byte *)(iVar8 + 0x33a) < 0x10) {
    bVar6 = _rf_type_to_rf_rx_cnt[*(byte *)(iVar8 + 0x33a)];
  }
  else {
    bVar6 = 0;
  }
  bVar3 = *(byte *)(iVar8 + 0x33e);
  if (bVar6 <= *(byte *)(iVar8 + 0x33e)) {
    bVar3 = bVar6;
  }
  *(byte *)(iVar8 + 0x33e) = bVar3;
  if (uVar7 != 0) {
    iVar4 = 1;
    pbVar1 = (byte *)(iVar8 + 0x33f);
    do {
      if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2dU) < 3) {
        bVar6 = bVar5;
      }
      else {
        bVar6 = (byte)iVar4;
      }
      *pbVar1 = bVar6;
    } while ((iVar4 != 4) && (iVar4 = iVar4 + 1, pbVar1 = pbVar1 + 1, iVar4 <= (int)uVar7));
  }
  _dump_trx_nss(0);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s tx_nss:%u, rx_nss:%u\n",&_LC2,&_LC2,"rtw_hal_trxnss_init",
           *(undefined1 *)(iVar8 + 0x33d),*(undefined1 *)(iVar8 + 0x33e));
  }
  return 1;
}
