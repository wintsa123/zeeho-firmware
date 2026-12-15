// 功能：按握手选定组填充 KeyShareServerHello，写入服务端公钥/密文数据和组号
// 名称：FUN_0048c0f8
// 地址：0x48c0f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048c0f8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined2 local_12;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_key_share.c:126"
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
    uVar6 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_key_share.c:127"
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
    uVar6 = 0xffffffff;
  }
  else {
    puVar7 = *(undefined2 **)(param_1 + 0x24c);
    iVar4 = *(int *)(param_1 + 0x26c);
    if ((iVar4 == 0) == (puVar7 != (undefined2 *)0x0)) {
      iVar5 = FUN_004ad504(param_1);
      if (iVar5 == 0) {
        if (puVar7 == (undefined2 *)0x0) {
          iVar4 = FUN_0048b3ec(param_1);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_0048aee0(param_1,param_2);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
        }
        else {
          iVar4 = FUN_0048bd4c(param_1);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_00521c6c(param_1 + 0x24c,param_2);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
        }
        uVar6 = 0;
      }
      else {
        if (puVar7 == (undefined2 *)0x0) {
          local_12 = *(undefined2 *)(iVar4 + 4);
        }
        else {
          local_12 = *puVar7;
        }
        iVar4 = FUN_00484d10(param_2,local_12);
        if (iVar4 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = 0;
        }
      }
    }
    else {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_key_share.c:133"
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
      *puVar1 = 0x14000022;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
