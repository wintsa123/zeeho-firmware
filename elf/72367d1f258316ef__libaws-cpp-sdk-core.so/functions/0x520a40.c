// 功能：s2nchoose 支持的组；入参 param_1，主要调用 FUN_004a028c、FUN_0049fb44、FUN_004b4670，并写入 p1+0x26c、p1+0x2a8、p1+0x270 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00520a40
// 地址：0x520a40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00520a40(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int local_28;
  byte *local_24;
  int local_20;
  uint local_18;
  uint local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:144"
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
    local_24 = (byte *)0x0;
    iVar4 = FUN_004a028c(param_1,&local_24);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else if (local_24 == (byte *)0x0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:148"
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
      local_28 = 0;
      iVar4 = FUN_0049fb44(param_1,&local_28);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else if (local_28 == 0) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_groups.c:152"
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
        *(undefined4 *)(param_1 + 0x26c) = 0;
        *(undefined4 *)(param_1 + 0x2a8) = 0;
        *(undefined4 *)(param_1 + 0x270) = 0;
        *(undefined4 *)(param_1 + 0x24c) = 0;
        for (local_14 = 0; local_14 < *(byte *)(local_28 + 8); local_14 = local_14 + 1) {
          local_20 = *(int *)((local_14 + 0xbc) * 4 + param_1 + 4);
          if ((local_20 != 0) && (iVar4 = FUN_004b4670(local_20), iVar4 != 0)) {
            *(int *)(param_1 + 0x26c) = local_20;
            *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(local_20 + 8);
            *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(local_20 + 0xc);
            return 0;
          }
        }
        for (local_18 = 0; local_18 < *local_24; local_18 = local_18 + 1) {
          iVar4 = *(int *)((local_18 + 0x94) * 4 + param_1 + 4);
          if (iVar4 != 0) {
            *(int *)(param_1 + 0x24c) = iVar4;
            return 0;
          }
        }
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}
