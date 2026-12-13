// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：FUN_0003aac4
// 地址：0x3aac4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003aac4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 0x90) = param_3;
    *(undefined4 *)(param_1 + 0x94) = param_4;
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_00058af4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"set blocksize=%jd",param_3,param_4);
      return 0;
    }
  }
  return uVar1;
}
