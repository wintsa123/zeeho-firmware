// 功能：TLS 1.3 密钥与导出器：清理连接的 TLS 1.3 密钥生成器状态；先检查 param_1 是否为空；主要调用 FUN_004e6c04、FUN_004f3dc8；返回计算结果或状态码。
// 名称：FUN_004e9e24
// 地址：0x4e9e24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e9e24(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:614"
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
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:616"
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
  else if (**(int **)(param_1 + 0xb4) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:617"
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
  else if (*(byte *)(param_1 + 0xac) < 0x22) {
    uVar5 = 0;
  }
  else {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = param_1 + 0xb8;
    uStack_1c = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
    iVar4 = FUN_004f3dc8(&local_20);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0x23c) = 0;
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = param_1 + 0xe8;
      uStack_2c = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
      iVar4 = FUN_004f3dc8(&local_30);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_40 = param_1 + 0x118;
        uStack_3c = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
        iVar4 = FUN_004f3dc8(&local_40);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_50 = param_1 + 0x148;
          uStack_4c = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
          iVar4 = FUN_004f3dc8(&local_50);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = 0;
          }
        }
      }
    }
  }
  return uVar5;
}
