// 功能：s2n 是否 sigalgvalid 用于密码套件；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0052636c
// 地址：0x52636c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0052636c(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  if (param_1 == 0xe1) {
    *param_2 = 2;
    return 0;
  }
  if (param_1 < 0xe2) {
    if (param_1 == 0xe0) {
LAB_005263a6:
      *param_2 = 0;
      return 0;
    }
    if (param_1 < 0xe1) {
      if (param_1 == 3) {
        *param_2 = 1;
        return 0;
      }
      if (param_1 < 4) {
        if (param_1 == 0) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_auth_selection.c:73"
          ;
          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
          if (pcVar3 == (char *)0x0) {
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = (char *)(*piVar2 + 0x15);
          }
          else {
            piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
            pcVar3 = pcVar3 + 1;
          }
          iVar4 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar4 + 4) = pcVar3;
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar1 = 0x14000019;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        if (param_1 == 1) goto LAB_005263a6;
      }
    }
  }
  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
  *puVar1 =
  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_auth_selection.c:75"
  ;
  piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
  pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
  if (pcVar3 == (char *)0x0) {
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = (char *)(*piVar2 + 0x15);
  }
  else {
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    pcVar3 = pcVar3 + 1;
  }
  iVar4 = __tls_get_addr(&PTR_006714f0);
  *(char **)(iVar4 + 4) = pcVar3;
  puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
  *puVar1 = 0x14000019;
  s2n_calculate_stacktrace();
  return 0xffffffff;
}
