// 功能：套接字封装：判断套接字地址是否为 IPv6；先检查 param_2 是否为空；把结果写入输出参数 *param_2；主要调用 getpeername；返回计算结果或状态码。
// 名称：FUN_004feae8
// 地址：0x4feae8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004feae8(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  sockaddr local_94 [8];
  socklen_t local_14 [2];

  if (param_2 == (undefined1 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_socket.c:228"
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
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    local_14[0] = 0x80;
    iVar4 = getpeername(param_1,local_94,local_14);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      *param_2 = 0;
      if (local_94[0].sa_family == 10) {
        *param_2 = 1;
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}
