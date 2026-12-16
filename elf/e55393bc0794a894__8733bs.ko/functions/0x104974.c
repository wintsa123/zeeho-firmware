// 功能：实现 _halrf_driver_rate_to_tssi_rate_8733b：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [RF] [RF]======>%s not exit tx rate "，根据条件分支处理，读写参数对象字段。
// 名称：_halrf_driver_rate_to_tssi_rate_8733b
// 地址：0x104974
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint _halrf_driver_rate_to_tssi_rate_8733b
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_2 == 2) {
    return 0;
  }
  if (param_2 == 4) {
    return 1;
  }
  if (param_2 == 0xb) {
    return 2;
  }
  if (param_2 == 0x16) {
    return 3;
  }
  if (param_2 == 0xc) {
    return 4;
  }
  if (param_2 == 0x12) {
    return 5;
  }
  if (param_2 == 0x18) {
    return 6;
  }
  if (param_2 == 0x24) {
    return 7;
  }
  if (param_2 == 0x30) {
    return 8;
  }
  if (param_2 == 0x48) {
    return 9;
  }
  if (param_2 == 0x60) {
    return 10;
  }
  if (param_2 == 0x6c) {
    return 0xb;
  }
  if ((param_2 ^ 0x80) < 8) {
    uVar1 = param_2 - 0x74 & 0xff;
  }
  else if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
    uVar1 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: [RF] [RF]======>%s not exit tx rate\n",&_LC2,&_LC2,
           "_halrf_driver_rate_to_tssi_rate_8733b",param_4);
    uVar1 = 0;
  }
  return uVar1;
}
