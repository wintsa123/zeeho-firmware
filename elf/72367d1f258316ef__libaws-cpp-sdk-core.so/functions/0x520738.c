// 功能：s2n 客户端支持的组列表接收 IANAID；入参 param_1、param_2，主要调用 FUN_004a028c、FUN_005174b4、FUN_004a4ae4、FUN_0049fb44，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00520738
// 地址：0x520738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00520738(int param_1,short param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_28;
  byte *local_24;
  short *local_20;
  int local_1c;
  uint local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:108"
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
    uVar7 = 0xffffffff;
  }
  else {
    local_24 = (byte *)0x0;
    iVar5 = FUN_004a028c(param_1,&local_24);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else if (local_24 == (byte *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:112"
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
      uVar7 = 0xffffffff;
    }
    else {
      for (local_14 = 0; local_14 < *local_24; local_14 = local_14 + 1) {
        local_20 = *(short **)(local_14 * 4 + *(int *)(local_24 + 4));
        if (param_2 == *local_20) {
          *(short **)((local_14 + 0x94) * 4 + param_1 + 4) = local_20;
          return 0;
        }
      }
      cVar1 = FUN_005174b4();
      if ((cVar1 == '\x01') && (uVar6 = FUN_004a4ae4(param_1), 0x21 < uVar6)) {
        local_28 = 0;
        iVar5 = FUN_0049fb44(param_1,&local_28);
        if (iVar5 < 0) {
          uVar7 = 0xffffffff;
        }
        else if (local_28 == 0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:129"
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
          uVar7 = 0xffffffff;
        }
        else {
          for (local_18 = 0; local_18 < *(byte *)(local_28 + 8); local_18 = local_18 + 1) {
            local_1c = *(int *)(local_18 * 4 + *(int *)(local_28 + 0xc));
            iVar5 = FUN_004b4670(local_1c);
            if ((iVar5 != 0) && (param_2 == *(short *)(local_1c + 4))) {
              *(int *)((local_18 + 0xbc) * 4 + param_1 + 4) = local_1c;
              return 0;
            }
          }
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}
