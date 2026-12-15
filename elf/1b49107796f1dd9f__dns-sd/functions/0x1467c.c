// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011f44、printf、puts、exit、fflush，使用字符串 "Got a reply for record %s:"，根据条件分支处理。
// 名称：FUN_0001467c
// 地址：0x1467c
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_0001467c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,char *param_5)

{
  FUN_00011f44(stdout);
  printf("Got a reply for record %s: ",param_5);
  if (param_4 == -0x1000c) {
    puts("Name in use, please choose another");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_4 == 0) {
    puts("Name now registered and active");
  }
  else {
    printf("Error %d\n",param_4);
  }
  if ((param_3 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
