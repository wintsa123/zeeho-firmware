// 功能：实现 rtw_halmac_sdio_set_tx_format：转换、编码或序列化数据；读写参数对象字段，使用常量 0xd3c、0x104、0x1b0，返回处理结果。
// 名称：rtw_halmac_sdio_set_tx_format
// 地址：0xb7d6e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_sdio_set_tx_format(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c [2];

  local_c[0] = param_2;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1b0))
                    (*(int *)(param_1 + 0xd3c),0x6d,local_c);
  return -(uint)(iVar1 != 0);
}
