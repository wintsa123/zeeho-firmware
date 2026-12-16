// 功能：实现 rtw_rfctl_get_reg_max_txpwr_mbm：查询、读取或获取所需数据；调用 rtw_get_center_ch、warn_slowpath_null、phy_get_txpwr_total_max_mbm，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_rfctl_get_reg_max_txpwr_mbm
// 地址：0x55964
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_get_reg_max_txpwr_mbm
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + -0x570);
  uVar1 = rtw_get_center_ch(param_2,param_3,param_4);
  if (param_2 < 0xf) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0;
  }
  uVar2 = 0;
  if ((*(char *)(iVar4 + 0x2e64) != '\0') && (uVar2 = 0, (*(byte *)(iVar4 + 0x2a82) & 0x18) != 0)) {
    switch(*(undefined1 *)(*(int *)(iVar4 + 0x44f0) + 99)) {
    case 1:
      uVar2 = 0xff;
      break;
    case 2:
      uVar2 = 0xffff;
      break;
    case 3:
      uVar2 = 0xffffff;
      break;
    case 4:
      uVar2 = 0xffffffff;
      break;
    default:
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c",0x374);
      uVar2 = 0;
    }
  }
  phy_get_txpwr_total_max_mbm(iVar4,param_3,uVar1,param_2,uVar3 | 0xfff0,uVar2,0,0,1,param_5);
  return;
}
