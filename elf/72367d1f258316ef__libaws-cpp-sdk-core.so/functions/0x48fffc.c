// 功能：解析 supported_versions 扩展中的版本列表，与本地支持版本协商并更新连接协议版本
// 名称：FUN_0048fffc
// 地址：0x48fffc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048fffc(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  byte local_18;
  byte local_17;
  byte local_15;
  ushort local_14;
  byte local_11;

  local_11 = *(byte *)(param_1 + 0xaa);
  local_15 = DAT_00692830;
  uVar2 = FUN_00490540(param_1,&local_15);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (local_11 < local_15) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_supported_versions.c:66"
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
      *puVar3 = 0x1400003e;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      iVar6 = FUN_004831bc(param_2,&local_18,2);
      if (iVar6 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        local_14 = (ushort)local_17 + (ushort)local_18 * 10;
        iVar6 = FUN_004ad578(param_1);
        if (((iVar6 == 0) || (cVar1 = FUN_004ad504(param_1), cVar1 == '\x01')) ||
           (local_14 == *(byte *)(param_1 + 0xab))) {
          if (local_14 < 0x22) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_supported_versions.c:85"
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
            *puVar3 = 0x1800000a;
            s2n_calculate_stacktrace();
            uVar2 = 0xffffffff;
          }
          else if (local_11 < local_14) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_supported_versions.c:86"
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
            *puVar3 = 0x1800000a;
            s2n_calculate_stacktrace();
            uVar2 = 0xffffffff;
          }
          else if (local_14 < local_15) {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_supported_versions.c:87"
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
            *puVar3 = 0x1800000a;
            s2n_calculate_stacktrace();
            uVar2 = 0xffffffff;
          }
          else {
            *(char *)(param_1 + 0xab) = (char)local_14;
            uVar2 = 0;
          }
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_supported_versions.c:81"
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
          *puVar3 = 0x14000002;
          s2n_calculate_stacktrace();
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
