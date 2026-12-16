// 功能：实现 rtl8821c_rx_tsf_addr_filter_config：处理相关业务逻辑；调用 _rtw_write8，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_rx_tsf_addr_filter_config
// 地址：0xaf9a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtl8821c_rx_tsf_addr_filter_config(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x4558) + 0x58);
  if ((uVar3 == param_2) || (iVar2 = _rtw_write8(param_1,0x691,param_2,uVar3,param_4), iVar2 != 0))
  {
    *(char *)(*(int *)(param_1 + 0x4558) + 0x58) = (char)param_2;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
