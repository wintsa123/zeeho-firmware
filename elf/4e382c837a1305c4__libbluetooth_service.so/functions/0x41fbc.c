// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "HFPHF"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00041fbc
// 地址：0x41fbc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

char * FUN_00041fbc(undefined4 param_1)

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
