// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、curl_msnprintf、FUN_00057c60，使用字符串 "%5lld"，并访问全局量 LAB_0003e284，根据条件分支处理。
// 名称：FUN_0003e1a8
// 地址：0x3e1a8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e1a8(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = -(uint)(99999 < param_1) - param_2;
  if (iVar1 < 0 == (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(99999 < param_1)))) {
    curl_msnprintf(param_3,6,"%5lld",iVar1,param_1,param_2);
    return param_3;
  }
  if (param_2 < (int)(uint)(param_1 < 0x9c4000)) {
    curl_msnprintf(param_3,6,"%4lldk",param_2 - (uint)(param_1 < 0x9c4000),
                   param_1 >> 10 | param_2 << 0x16,param_2 >> 10);
  }
  else {
    if (param_2 < (int)(uint)(param_1 < 0x6400000)) {
      FUN_00057c60(param_1 & 0xfffff,0,0x19999,0);
      pcVar2 = "%2lld.%0lldM";
LAB_0003e284:
      curl_msnprintf(param_3,6,pcVar2);
      return param_3;
    }
    iVar1 = (param_2 + -2) - (uint)(param_1 < 0x71000000);
    if (iVar1 < 0 == (SBORROW4(param_2,2) != SBORROW4(param_2 + -2,(uint)(param_1 < 0x71000000)))) {
      if (param_2 < 0x19) {
        FUN_00057c60(param_1 & 0x3fffffff,0,0x6666666,0);
        pcVar2 = "%2lld.%0lldG";
        goto LAB_0003e284;
      }
      if (param_2 < 0x9c4) {
        curl_msnprintf(param_3,6,"%4lldG",0x9c3 - param_2,param_1 >> 0x1e | param_2 << 2,
                       param_2 >> 0x1e);
      }
      else if (param_2 < 0x271000) {
        curl_msnprintf(param_3,6,"%4lldT",param_2 >> 8,param_2 >> 8,param_2 >> 0x1f);
      }
      else {
        curl_msnprintf(param_3,6,"%4lldP",param_2 >> 0x12,param_2 >> 0x12,param_2 >> 0x1f);
      }
    }
    else {
      curl_msnprintf(param_3,6,"%4lldM",iVar1,param_1 >> 0x14 | param_2 << 0xc,param_2 >> 0x14);
    }
  }
  return param_3;
}
