// 功能：实现 _halrf_tssi_rate_to_driver_rate_8733b：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [RF] [RF]======>%s not exit tx rate "，根据条件分支处理，读写参数对象字段。
// 名称：_halrf_tssi_rate_to_driver_rate_8733b
// 地址：0x104a2a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint _halrf_tssi_rate_to_driver_rate_8733b
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_2 == 0) {
    return 2;
  }
  if (param_2 == 1) {
    uVar1 = 4;
  }
  else if (param_2 == 2) {
    uVar1 = 0xb;
  }
  else if (param_2 == 3) {
    uVar1 = 0x16;
  }
  else if (param_2 == 4) {
    uVar1 = 0xc;
  }
  else if (param_2 == 5) {
    uVar1 = 0x12;
  }
  else if (param_2 == 6) {
    uVar1 = 0x18;
  }
  else if (param_2 == 7) {
    uVar1 = 0x24;
  }
  else if (param_2 == 8) {
    uVar1 = 0x30;
  }
  else if (param_2 == 9) {
    uVar1 = 0x48;
  }
  else if (param_2 == 10) {
    uVar1 = 0x60;
  }
  else if (param_2 == 0xb) {
    uVar1 = 0x6c;
  }
  else if ((param_2 - 0xcU & 0xff) < 8) {
    uVar1 = param_2 + 0x74U & 0xff;
  }
  else if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
    uVar1 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: [RF] [RF]======>%s not exit tx rate\n",&_LC2,&_LC2,
           "_halrf_tssi_rate_to_driver_rate_8733b",param_4);
    uVar1 = 0;
  }
  return uVar1;
}
