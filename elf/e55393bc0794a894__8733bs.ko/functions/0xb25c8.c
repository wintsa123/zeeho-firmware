// 功能：实现 rtl8733bs_write_port：设置、写入或发送数据；调用 rtw_halmac_sdio_get_tx_addr、__aeabi_uidiv、rtw_sdio_write_cmd53，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8733bs_write_port
// 地址：0xb25c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733bs_write_port(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar1 = rtw_halmac_sdio_get_tx_addr(param_1,param_3,param_2,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = (uint)((param_2 & 3) != 0) + (param_2 >> 2);
    iVar4 = iVar3 * 4;
    uVar5 = *(uint *)(param_1 + 0xd5c);
    if (uVar5 < (uint)(iVar3 * 4)) {
      iVar4 = __aeabi_uidiv((uVar5 - 1) + iVar4,uVar5);
      iVar4 = uVar5 * iVar4;
    }
    uVar2 = rtw_sdio_write_cmd53(param_1,iVar1,param_3,iVar4);
  }
  return uVar2;
}
