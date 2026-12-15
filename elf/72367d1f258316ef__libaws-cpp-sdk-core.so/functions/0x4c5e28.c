// 功能：QUIC 握手支持：从 QUIC 握手数据中读取一条握手消息；先检查 param_1 是否为空；主要调用 FUN_004825b4、FUN_004cb5ec、FUN_004fbab4、FUN_004ab29c；返回计算结果或状态码。
// 名称：FUN_004c5e28
// 地址：0x4c5e28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c5e28(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_14 [2];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_quic_support.c:132"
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
    iVar5 = FUN_004825b4(param_1 + 0x594,0x1f97);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = FUN_004cb5ec(param_1,param_1 + 0x60c,4);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        local_14[0] = 0;
        uVar6 = FUN_004ab29c(param_1 + 0x60c,param_2,local_14);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          iVar5 = FUN_0048297c(param_1 + 0x60c);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else if (local_14[0] < 0x10000) {
            uVar6 = FUN_004cb5ec(param_1,param_1 + 0x594,local_14[0]);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_quic_support.c:143"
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
            *puVar2 = 0x14000002;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
