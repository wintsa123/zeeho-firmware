// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003345c，使用字符串 "RSA_SHA1"，并访问全局量 DAT_0007acc0，按多分支选择处理路径。
// 名称：FUN_000340e8
// 地址：0x340e8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

char * FUN_000340e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  switch(param_1) {
  case 5:
    pcVar1 = "RSA_SHA1";
    break;
  case 6:
    pcVar1 = "DSA_NSEC3_SHA1";
    break;
  case 7:
    pcVar1 = "RSA_NSEC3_SHA1";
    break;
  case 8:
    pcVar1 = "RSA_SHA256";
    break;
  default:
    FUN_0003345c(&DAT_0007acc0,0x10,"ALG%d",param_1,param_4);
    pcVar1 = &DAT_0007acc0;
    break;
  case 10:
    pcVar1 = "RSA_SHA512";
  }
  return pcVar1;
}
