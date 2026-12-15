// 功能：TLS 关闭流程：关闭 TLS 连接并执行 close_notify 双向交互；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_2；主要调用 s2n_shutdown_send；通过循环遍历或分批处理数据；失败返回 -1，成功返回 0。
// 名称：s2n_shutdown
// 地址：0x4e0fec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_shutdown(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_18;
  char local_11 [5];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_shutdown.c:110"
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
  else if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_shutdown.c:111"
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
    *param_2 = 0;
    iVar5 = s2n_shutdown_send(param_1,param_2);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      cVar1 = FUN_004e0c84(param_1);
      if (cVar1 == '\x01') {
        local_11[0] = '\0';
        local_18 = 0;
        *param_2 = 1;
        do {
          cVar1 = FUN_004f3640(param_1 + 0x608);
          if (cVar1 == '\x01') {
            *param_2 = 0;
            return 0;
          }
          iVar5 = FUN_004cb68e(param_1,local_11,&local_18);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          if (local_18 != 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_shutdown.c:132"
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
            return 0xffffffff;
          }
          if ((local_11[0] == '\x15') && (iVar5 = FUN_00525984(param_1), iVar5 < 0)) {
            return 0xffffffff;
          }
          uVar6 = FUN_004c6cac(param_1);
          cVar1 = FUN_004fbab4(uVar6);
        } while (cVar1 == '\x01');
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_004a3af4(param_1);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          *param_2 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
