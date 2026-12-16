// 功能：设置 startBtMusicType。
// 名称：set_startBtMusicType
// 地址：0x2c0a08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c0a2e) */

void set_startBtMusicType(undefined4 param_1)

{
  *(undefined4 *)(profile_config_logcal_setting + 0x184) = param_1;
  return;
}
