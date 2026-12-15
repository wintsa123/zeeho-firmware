// 功能：实现 rtl8821cs_write_port：设置、写入或发送数据；调用 rtw_halmac_sdio_get_tx_addr、__aeabi_uidiv、rtw_sdio_write_cmd53，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8821cs_write_port
// 地址：0xb4aa6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821cs_write_port(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = ((uint)((param_2 & 3) != 0) + (param_2 >> 2)) * 4;
  iVar1 = rtw_halmac_sdio_get_tx_addr(param_1,param_3,uVar4);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar5 = *(uint *)(param_1 + 0xcfc);
    if (uVar5 < uVar4) {
      iVar2 = __aeabi_uidiv((uVar5 - 1) + uVar4,uVar5);
      uVar4 = uVar5 * iVar2;
    }
    uVar3 = rtw_sdio_write_cmd53(param_1,iVar1,param_3,uVar4);
  }
  return uVar3;
}
