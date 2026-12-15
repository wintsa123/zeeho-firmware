// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] %s: lpm_timeout_ms %d%s"，并访问全局量 DAT_001386ac，根据条件分支处理。
// 名称：FUN_00028c94
// 地址：0x28c94
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00028c94(void)

{
  int iVar1;

  (**(code **)(DAT_001386ac + 8))(5,&DAT_00131330);
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s: lpm_timeout_ms %d%s","_this",DAT_00131330,"\n");
  }
  return;
}
