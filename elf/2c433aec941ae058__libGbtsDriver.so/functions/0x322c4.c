// 功能：实现 CsrAbcspCancelTconfTimer：处理相关业务逻辑；操作全局量 DAT_00145b9c，根据条件分支处理。
// 名称：CsrAbcspCancelTconfTimer
// 地址：0x322c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspCancelTconfTimer(void)

{
  undefined4 in_r3;

  if (DAT_00145b9c != 0) {
    (**(code **)(g_profile_func + 0x78))(DAT_00145b9c,0,0,*(code **)(g_profile_func + 0x78),in_r3);
  }
  DAT_00145b9c = 0;
  return;
}
