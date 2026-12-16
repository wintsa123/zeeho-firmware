// 功能：TLS 重协商：执行 TLS 重协商握手流程；先检查 param_4 是否为空；把结果写入输出参数 *param_4；主要调用 s2n_peek、s2n_negotiate；失败返回 -1。
// 名称：s2n_renegotiate
// 地址：0x4cd1c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s2n_renegotiate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                   undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;

  uVar2 = FUN_004cc0f4(param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (param_4 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_renegotiate.c:178"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x18000009;
      s2n_calculate_stacktrace();
      iVar6 = -1;
    }
    else {
      *param_4 = 0;
      iVar6 = s2n_peek(param_1);
      if (iVar6 != 0) {
        uVar2 = FUN_004cd02e(param_1,param_2,param_3,param_4,param_5);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 != '\x01') {
          return -1;
        }
      }
      iVar6 = s2n_negotiate(param_1,param_5);
      if ((iVar6 != 0) && (piVar4 = (int *)__tls_get_addr(&PTR_00671040), *piVar4 == 0xc000003)) {
        uVar2 = FUN_004cd02e(param_1,param_2,param_3,param_4,param_5);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 != '\x01') {
          return -1;
        }
      }
    }
  }
  else {
    iVar6 = -1;
  }
  return iVar6;
}
