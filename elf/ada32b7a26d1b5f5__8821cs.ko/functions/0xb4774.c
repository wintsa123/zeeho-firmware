// 功能：实现 sdio_write_data_h2c：设置、写入或发送数据；调用 rtw_halmac_get_tx_desc_size、dbg_rtw_zmalloc、_rtw_memcpy、rtl8821cs_write_port、dbg_rtw_mfree，使用字符串 "sdio_write_data_h2c"，根据条件分支处理，读写参数对象字段。
// 名称：sdio_write_data_h2c
// 地址：0xb4774
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool sdio_write_data_h2c(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_24;

  iVar4 = *(int *)(param_1 + 0xcdc);
  iVar5 = *(int *)(iVar4 + 0x128);
  rtw_halmac_get_tx_desc_size(param_1,&local_24);
  iVar3 = local_24 + param_3;
  puVar2 = (uint *)dbg_rtw_zmalloc(iVar3,1,"sdio_write_data_h2c",0x48);
  if (puVar2 == (uint *)0x0) {
    bVar6 = false;
  }
  else {
    _rtw_memcpy(local_24 + (int)puVar2,param_2,param_3);
    *puVar2 = param_3 & 0xffff | (uint)*(ushort *)((int)puVar2 + 2) << 0x10;
    puVar2[1] = puVar2[1] & 0xffffe0ff | 0x1300;
    (**(code **)(iVar5 + 0xf8))(iVar4,puVar2);
    cVar1 = rtl8821cs_write_port(param_1,iVar3,puVar2);
    bVar6 = cVar1 == '\x01';
    dbg_rtw_mfree(puVar2,iVar3,1,"sdio_write_data_h2c",0x57);
  }
  return bVar6;
}
