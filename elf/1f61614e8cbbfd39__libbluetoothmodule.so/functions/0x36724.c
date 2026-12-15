// 功能：把蓝牙 profile 枚举值转换为调试字符串：0→HFPHF、1→PBAPC、2→A2DPSNK、3→SPP、4→HID、6→PROFILES_MAX、-1→PROFILES_MIN，其余→UNKNOWN_PROFILE_TYPE。
// 名称：FUN_00036724
// 地址：0x36724
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

char * FUN_00036724(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "HFPHF";
  case 1:
    return "PBAPC";
  case 2:
    return "A2DPSNK";
  case 3:
    return "SPP";
  case 4:
    return "HID";
  default:
    return "UNKNOWN_PROFILE_TYPE";
  case 6:
    return "PROFILES_MAX";
  case 0xffffffff:
    return "PROFILES_MIN";
  }
}
