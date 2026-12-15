// 功能：实现 sdio_write_data_rsvd_page：设置、写入或发送数据；调用 rtl8733b_get_tx_desc_size、_rtw_zmalloc、_rtw_memcpy、rtl8733bs_write_port、_rtw_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_write_data_rsvd_page
// 地址：0xb243a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool sdio_write_data_rsvd_page(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar6 = *(int *)(param_1 + 0xd3c);
  iVar7 = *(int *)(iVar6 + 0x104);
  uVar2 = rtl8733b_get_tx_desc_size(*(undefined4 *)(param_1 + 0xf8));
  iVar5 = uVar2 + param_3;
  puVar3 = (uint *)_rtw_zmalloc(iVar5);
  if (puVar3 == (uint *)0x0) {
    bVar8 = false;
  }
  else {
    _rtw_memcpy((int)puVar3 + uVar2,param_2,param_3);
    *puVar3 = param_3 & 0xffff | (uint)(*(ushort *)((int)puVar3 + 2) & 0xff00) << 0x10 |
              (uVar2 & 0xff) << 0x10;
    puVar3[1] = puVar3[1] & 0xffffe0ff | 0x1000;
    pcVar4 = *(code **)(iVar7 + 0xf8);
    (*pcVar4)(iVar6,puVar3,*(ushort *)((int)puVar3 + 2),pcVar4,param_4);
    cVar1 = rtl8733bs_write_port(param_1,iVar5,puVar3);
    bVar8 = cVar1 == '\x01';
    _rtw_mfree(puVar3,iVar5);
  }
  return bVar8;
}
