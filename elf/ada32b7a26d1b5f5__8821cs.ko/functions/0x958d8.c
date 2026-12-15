// 功能：实现 rtw_mi_set_mac_addr：设置、写入或发送数据；调用 rtw_hal_set_hwreg，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mi_set_mac_addr
// 地址：0x958d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_set_mac_addr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if ((*(char *)(iVar2 + 0x108) != '\0') && (iVar1 = *(int *)(iVar2 + 0x104), iVar1 != 0)) {
    rtw_hal_set_hwreg(iVar1,2,iVar1 + 0x47c8,iVar2,param_4);
  }
  return;
}
