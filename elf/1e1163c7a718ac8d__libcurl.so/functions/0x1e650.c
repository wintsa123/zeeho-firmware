// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 inet_ntop、curl_msnprintf、__errno_location，使用字符串 "%s"，并访问全局量 LAB_0001e666，根据条件分支处理。
// 名称：FUN_0001e650
// 地址：0x1e650
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e650(short *param_1,uint param_2,char *param_3,uint *param_4)

{
  short sVar1;
  int *piVar2;
  char *pcVar3;

  sVar1 = *param_1;
  if (sVar1 == 2) {
    pcVar3 = inet_ntop(2,param_1 + 2,param_3,0x2e);
  }
  else {
    if (sVar1 != 10) {
      if (sVar1 == 1) {
        if (param_2 < 3) {
          *param_3 = '\0';
        }
        else {
          curl_msnprintf(param_3,0x2e,"%s",param_1 + 1);
        }
        *param_4 = 0;
        return 1;
      }
      goto LAB_0001e666;
    }
    pcVar3 = inet_ntop(10,param_1 + 4,param_3,0x2e);
  }
  if (pcVar3 != (char *)0x0) {
    *param_4 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
    return 1;
  }
LAB_0001e666:
  *param_3 = '\0';
  *param_4 = 0;
  piVar2 = __errno_location();
  *piVar2 = 0x61;
  return 0;
}
