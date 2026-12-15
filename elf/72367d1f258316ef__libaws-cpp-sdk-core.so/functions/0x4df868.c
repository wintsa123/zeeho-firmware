// 功能：服务端 NewSessionTicket 消息：按配置生成会话票据有效期；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_2；主要调用 __aeabi_uldivmod、CARRY4；返回计算结果或状态码。
// 名称：FUN_004df868
// 地址：0x4df868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004df868(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:188"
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
    uVar7 = 0xffffffff;
  }
  else if (param_2 == (uint *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_server_new_session_ticket.c:189"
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
    uVar7 = 0xffffffff;
  }
  else {
    uVar5 = *(uint *)(*(int *)(param_1 + 4) + 0x58);
    uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x60);
    uVar5 = __aeabi_uldivmod(uVar5 + uVar6,
                             *(int *)(*(int *)(param_1 + 4) + 0x5c) +
                             *(int *)(*(int *)(param_1 + 4) + 100) + (uint)CARRY4(uVar5,uVar6),
                             1000000000,0);
    uVar6 = __aeabi_uldivmod(*(undefined4 *)(*(int *)(param_1 + 4) + 0x48),
                             *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c),1000000000,0);
    if (uVar6 <= uVar5) {
      uVar5 = uVar6;
    }
    if (0x93a7f < uVar5) {
      uVar5 = 0x93a80;
    }
    *param_2 = uVar5;
    uVar7 = 0;
  }
  return uVar7;
}
