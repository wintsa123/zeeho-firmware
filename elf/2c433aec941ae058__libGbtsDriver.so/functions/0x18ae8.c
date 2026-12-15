// 功能：实现 driver_set_check_time：检查条件或比较数据并返回判断结果；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] set time err:%d%s"，并访问全局量 DAT_0013145c，根据条件分支处理。
// 名称：driver_set_check_time
// 地址：0x18ae8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 driver_set_check_time(uint param_1)

{
  int iVar1;

  if (0x4b0 < param_1) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 2) {
      return 0xff;
    }
    fprintf(stdout,"[GOC-D] set time err:%d%s",param_1,"\n");
    return 0xff;
  }
  DAT_0013145c = param_1;
  iVar1 = driver_get_log_level();
  if (iVar1 < 2) {
    return 0;
  }
  fprintf(stdout,"[GOC-D] set time suc:%d%s",param_1,"\n");
  return 0;
}
