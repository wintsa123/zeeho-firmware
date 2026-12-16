// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、vfprintf、fputc、exit，使用字符串 "error:"。
// 名称：FUN_000129d0
// 地址：0x129d0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000129d0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  fwrite("error: ",1,7,stderr);
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
