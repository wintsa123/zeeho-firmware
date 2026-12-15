// 功能：实现 rtw_get_tx_bw_bmp_of_vht_rate：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c"，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_tx_bw_bmp_of_vht_rate
// 地址：0x55642
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte rtw_get_tx_bw_bmp_of_vht_rate(int param_1,char param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;

  if ((byte)(param_2 + 0x60U) < 0x28) {
    bVar1 = 0;
    uVar4 = 1 << (uint)(byte)(param_2 + 0x40) | 1U >> (uint)(byte)(0xc0 - param_2);
    if (2 < param_3) {
      param_3 = 3;
    }
    uVar3 = 0;
    puVar2 = (uint *)(param_1 + 0xa68);
    do {
      bVar6 = uVar4 <= puVar2[1];
      if (puVar2[1] == uVar4) {
        bVar6 = (uint)(1 << (uint)(byte)(param_2 + 0x60)) <= *puVar2;
      }
      if (bVar6) {
        if ((uVar3 & 0xff) < 7) {
          bVar5 = *(byte *)((int)&_ch_width_to_bw_cap + uVar3);
        }
        else {
          bVar5 = 0;
        }
        bVar1 = bVar1 | bVar5;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 2;
    } while ((uVar3 & 0xff) <= param_3);
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c",0x2d8,param_3,param_1,param_4
                      );
    bVar1 = 0;
  }
  return bVar1;
}
