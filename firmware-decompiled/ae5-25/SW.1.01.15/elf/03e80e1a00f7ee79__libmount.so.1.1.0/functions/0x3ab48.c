// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：FUN_0003ab48
// 地址：0x3ab48
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ab48(int param_1,undefined4 param_2)

{
  FILE *param0;
  __pid_t param2;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  param0 = stderr;
  if ((DAT_00058af4 & 4) == 0) {
    return 0;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
  FUN_00038f9c(param_1,"set flags=%u",param_2);
  return 0;
}
