// 功能：初始化 mlme_default_rate_set。
// 名称：init_mlme_default_rate_set
// 地址：0x2dec2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void init_mlme_default_rate_set(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined4 local_29;
  undefined4 local_25;
  undefined4 local_21;
  undefined4 local_1d;
  undefined4 local_19;
  undefined4 local_15;
  undefined1 local_11;

  local_11 = 0xff;
  local_21 = 0xffffffff;
  local_1d = 0;
  local_19 = 0;
  local_15 = 0;
  if ((*(byte *)(param_1 + 0x2ada) & 1) == 0) {
    uVar2 = 0;
  }
  else {
    local_29 = 0x3020100;
    _rtw_memcpy(param_1 + 0x721,&local_29,4);
    _rtw_memcpy(param_1 + 0x714,&local_29,4);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: support CCK\n",&_LC1,&_LC1,"init_mlme_default_rate_set");
    }
    uVar2 = 4;
  }
  uVar3 = uVar2;
  if ((*(byte *)(param_1 + 0x2ada) & 6) != 0) {
    local_29 = 0x7060504;
    local_25 = 0xb0a0908;
    local_2c = 0x604;
    local_2a = 8;
    _rtw_memcpy(param_1 + 0x721 + uVar2,&local_29,8);
    _rtw_memcpy(param_1 + 0x714 + uVar2,&local_2c,3);
    cVar1 = (char)uVar2;
    uVar2 = (uint)(byte)(cVar1 + 8);
    uVar3 = (uint)(byte)(cVar1 + 3);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: support OFDM\n",&_LC1,&_LC1,"init_mlme_default_rate_set");
    }
  }
  _rtw_memcpy(param_1 + 0x721 + uVar2,&local_11,1);
  _rtw_memcpy(param_1 + 0x714 + uVar3,&local_11,1);
  if ((*(char *)(param_1 + 0x2eb8) != '\0') && ((*(byte *)(param_1 + 0x2ada) & 0x18) != 0)) {
    _rtw_memcpy(param_1 + 0x72e,&local_21,0x10);
  }
  return;
}
