// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、fclose，返回处理结果。
// 名称：FUN_00023710
// 地址：0x23710
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023710(undefined1 param_1)

{
  long lVar1;
  FILE *unaff_r4;
  undefined1 *unaff_r5;
  char cStack00000003;
  char cStack00000006;
  char cStack00000009;
  char cStack0000000c;
  char cStack0000000f;

  *unaff_r5 = param_1;
  lVar1 = strtol(&cStack00000003,(char **)0x0,0x10);
  unaff_r5[1] = (char)lVar1;
  lVar1 = strtol(&cStack00000006,(char **)0x0,0x10);
  unaff_r5[2] = (char)lVar1;
  lVar1 = strtol(&cStack00000009,(char **)0x0,0x10);
  unaff_r5[3] = (char)lVar1;
  lVar1 = strtol(&cStack0000000c,(char **)0x0,0x10);
  unaff_r5[4] = (char)lVar1;
  lVar1 = strtol(&cStack0000000f,(char **)0x0,0x10);
  unaff_r5[5] = (char)lVar1;
  fclose(unaff_r4);
  return 1;
}
