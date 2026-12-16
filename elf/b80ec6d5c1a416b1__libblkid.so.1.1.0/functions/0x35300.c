// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00034d68、getpid、fprintf、FUN_0003419c、__isoc99_vfscanf，使用字符串 "re"，并访问全局量 DAT_0004f8a8，根据条件分支处理。
// 名称：FUN_00035300
// 地址：0x35300
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00035300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *param0;
  FILE *__stream;
  undefined4 uVar1;
  __pid_t param2;

  __stream = (FILE *)FUN_00034d68(param_1,"re",param_2);
  param0 = stderr;
  if (__stream == (FILE *)0x0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (DAT_0004f8a8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003419c(" fscanf [%s] \'%s\'",param_3,param_2);
    }
    uVar1 = __isoc99_vfscanf(__stream,param_3);
    fclose(__stream);
  }
  return uVar1;
}
