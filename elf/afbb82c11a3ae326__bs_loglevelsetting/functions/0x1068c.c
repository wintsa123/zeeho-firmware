// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 logsystem_get_level、puts，使用字符串 "[Bt_Stack][BS_loglevelsetting]Usage:bs_loglev…"，根据条件分支处理。
// 名称：FUN_0001068c
// 地址：0x1068c
// 组件：bs_loglevelsetting
// 反编译器：Ghidra 12.2

void FUN_0001068c(void)

{
  uint uVar1;

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]Usage:bs_loglevelsetting [loglevel]");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]loglevel define[0~6]:");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]0:LOGIDLE means close all bt_stack log");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]1:LOGFATAL");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]2:LOGCRITICAL");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]3:LOGERROR");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]4:LOGWARNING");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]5:LOGNOTICE");
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 6) {
    return;
  }
  puts("[Bt_Stack][BS_loglevelsetting]6:LOGDEBUG");
  return;
}
