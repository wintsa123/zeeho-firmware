// 功能：实现 Hal_GetPhyEfuseMACAddr：查询、读取或获取所需数据；调用 hal_efuse_macaddr_offset、rtw_efuse_map_read，根据条件分支处理。
// 名称：Hal_GetPhyEfuseMACAddr
// 地址：0x98b5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void Hal_GetPhyEfuseMACAddr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = hal_efuse_macaddr_offset();
  if (uVar1 != 0xffffffff) {
    rtw_efuse_map_read(param_1,uVar1 & 0xffff,6,param_2,param_4);
  }
  return;
}
