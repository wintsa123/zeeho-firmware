// 功能：实现 rtw_macid_ctl_set_h2c_msr：设置、写入或发送数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_macid_ctl_set_h2c_msr
// 地址：0x41a8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_macid_ctl_set_h2c_msr(byte *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 < *param_1) {
    bVar1 = param_1[param_2 + 0x19];
    if ((bVar1 & 1) == 0) {
      uVar2 = 0;
      if ((param_3 & 1) != 0) {
        uVar2 = param_3 >> 4;
        if (param_3 < 0x80) {
          param_1[uVar2 + 0x17c] = param_1[uVar2 + 0x17c] + 1;
          uVar2 = 1 << (uVar2 & 0xff) & 0xff;
        }
        else {
          uVar2 = bVar1 & 1;
        }
      }
    }
    else if ((param_3 & 1) == 0) {
      uVar3 = (uint)(bVar1 >> 4);
      uVar2 = 0;
      if (bVar1 < 0x80) {
        param_1[uVar3 + 0x17c] = param_1[uVar3 + 0x17c] - 1;
        uVar2 = 1 << uVar3 & 0xff;
      }
    }
    else {
      uVar2 = 0;
    }
    param_1[param_2 + 0x19] = (byte)param_3;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x1094,param_3,param_1,
                       param_4);
    uVar2 = 0;
  }
  return uVar2;
}
