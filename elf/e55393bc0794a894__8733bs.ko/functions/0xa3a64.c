// 功能：实现 phy_get_txpwr_amends：查询、读取或获取所需数据；调用 PHY_GetTxPowerTrackingOffset，根据条件分支处理，读写参数对象字段。
// 名称：phy_get_txpwr_amends
// 地址：0xa3a64
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_get_txpwr_amends
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
               undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  byte bVar1;
  undefined1 uVar2;

  if (((param_7 == 0) || (0x16 < param_4)) || ((0x400814U >> (param_4 & 0xff) & 1) == 0)) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 1);
    if (((bVar1 < 0xf) || ((byte)(bVar1 - 0x18) < 0xb)) || ((byte)(bVar1 - 0x26) < 4)) {
      uVar2 = PHY_GetTxPowerTrackingOffset();
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  if (param_9 != 0) {
    *(undefined1 *)(param_9 + 0xb) = uVar2;
    *(undefined1 *)(param_9 + 0xc) = 0;
  }
  return;
}
