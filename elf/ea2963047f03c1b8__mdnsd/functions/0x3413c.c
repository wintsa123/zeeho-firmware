// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003345c，使用字符串 "SHA1"，并访问全局量 DAT_0007acd0，根据条件分支处理。
// 名称：FUN_0003413c
// 地址：0x3413c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

char * FUN_0003413c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if (param_1 == 1) {
    pcVar1 = "SHA1";
  }
  else if (param_1 == 2) {
    pcVar1 = "SHA256";
  }
  else {
    FUN_0003345c(&DAT_0007acd0,0x10,"DIG%d",param_1,param_4);
    pcVar1 = &DAT_0007acd0;
  }
  return pcVar1;
}
