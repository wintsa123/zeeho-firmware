// 功能：实现 rtw_get_tx_bw_bmp_of_ht_rate：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_tx_bw_bmp_of_ht_rate
// 地址：0x555ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_tx_bw_bmp_of_ht_rate(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if ((param_2 ^ 0x80) < 0x20) {
    uVar2 = 1 << (param_2 - 0x80 & 0xff);
    if (*(uint *)(param_1 + 0xa60) < uVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4;
    }
    if ((param_3 != 0) && (uVar2 <= *(uint *)(param_1 + 0xa64))) {
      uVar1 = uVar1 | 8;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c",0x2bd,param_3,param_1,param_4
                      );
    uVar1 = 0;
  }
  return uVar1;
}
