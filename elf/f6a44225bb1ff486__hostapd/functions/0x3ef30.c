// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 snprintf，使用字符串 "WPA-PSK"，并访问全局量 LAB_0003f05e，根据条件分支处理。
// 名称：FUN_0003ef30
// 地址：0x3ef30
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003ef30(int *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  char *__s;

  if (*(int *)(*param_1 + 0x180) << 0x1e < 0) {
    uVar1 = snprintf(param_2,param_3,"WPA-PSK ");
    if (((int)uVar1 < 0) || (param_3 <= uVar1)) {
      return 0;
    }
    __s = param_2 + uVar1;
  }
  else {
    __s = param_2;
  }
  if (*(int *)(*param_1 + 0x180) << 0x1f < 0) {
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"WPA-EAP ");
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) goto LAB_0003f05e;
    __s = __s + (int)pcVar2;
  }
  if (*(int *)(*param_1 + 0x180) << 0x17 < 0) {
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"WPA-PSK-SHA256 ");
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) goto LAB_0003f05e;
    __s = __s + (int)pcVar2;
  }
  if (*(int *)(*param_1 + 0x180) << 0x18 < 0) {
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"WPA-EAP-SHA256 ");
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) goto LAB_0003f05e;
    __s = __s + (int)pcVar2;
  }
  if (*(int *)(*param_1 + 0x180) << 0x15 < 0) {
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"SAE ");
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) goto LAB_0003f05e;
    __s = __s + (int)pcVar2;
  }
  if (*(int *)(*param_1 + 0x180) << 0xf < 0) {
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"WPA-EAP-SUITE-B ");
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) goto LAB_0003f05e;
    __s = __s + (int)pcVar2;
  }
  if (*(int *)(*param_1 + 0x180) << 0xe < 0) {
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"WPA-EAP-SUITE-B-192 ");
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) goto LAB_0003f05e;
    __s = __s + (int)pcVar2;
  }
  if (*(int *)(*param_1 + 0x180) << 8 < 0) {
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"DPP ");
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) goto LAB_0003f05e;
    __s = __s + (int)pcVar2;
  }
  if ((param_2 < __s) && (__s[-1] == ' ')) {
    __s = __s + -1;
    *__s = '\0';
  }
LAB_0003f05e:
  return (int)__s - (int)param_2;
}
