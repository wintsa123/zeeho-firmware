// 功能：QUIC 握手支持：从 QUIC 数据接收并处理握手后消息；先检查 param_1 是否为空；把结果写入输出参数 *param_2；主要调用 FUN_004c5e28、FUN_004fbab4、FUN_004b8700；返回计算结果或状态码。
// 名称：s2n_recv_quic_post_handshake_message
// 地址：0x4c5c58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_recv_quic_post_handshake_message(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char local_11 [5];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_quic_support.c:104"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    *param_2 = 1;
    local_11[0] = '\0';
    uVar6 = FUN_004c5e28(param_1,local_11);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      if (local_11[0] == '\x04') {
        uVar6 = FUN_004b8700(param_1,param_1 + 0x594,4);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          *param_2 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_quic_support.c:119"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar5 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar5 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x1c00003a;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
