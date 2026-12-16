// 功能：实现 sdio_write_data_rsvd_page：设置、写入或发送数据；调用 rtw_halmac_get_tx_desc_size、dbg_rtw_zmalloc、_rtw_memcpy、rtl8821cs_write_port、dbg_rtw_mfree，使用字符串 "sdio_write_data_rsvd_page"，根据条件分支处理，读写参数对象字段。
// 名称：sdio_write_data_rsvd_page
// 地址：0xb480a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool sdio_write_data_rsvd_page(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint local_24;

  iVar5 = *(int *)(param_1 + 0xcdc);
  iVar6 = *(int *)(iVar5 + 0x128);
  rtw_halmac_get_tx_desc_size(param_1,&local_24);
  iVar4 = local_24 + param_3;
  puVar3 = (uint *)dbg_rtw_zmalloc(iVar4,1,"sdio_write_data_rsvd_page",0x25);
  if (puVar3 == (uint *)0x0) {
    bVar7 = false;
  }
  else {
    _rtw_memcpy(local_24 + (int)puVar3,param_2,param_3);
    uVar1 = (uint)*(ushort *)((int)puVar3 + 2) << 0x10;
    *puVar3 = param_3 & 0xffff | uVar1;
    *puVar3 = param_3 & 0xffff | uVar1 & 0xff00ffff | (local_24 & 0xff) << 0x10;
    puVar3[1] = puVar3[1] & 0xffffe0ff | 0x1000;
    (**(code **)(iVar6 + 0xf8))(iVar5,puVar3);
    cVar2 = rtl8821cs_write_port(param_1,iVar4,puVar3);
    bVar7 = cVar2 == '\x01';
    dbg_rtw_mfree(puVar3,iVar4,1,"sdio_write_data_rsvd_page",0x35);
  }
  return bVar7;
}
