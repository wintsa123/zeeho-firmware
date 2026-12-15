// 功能：s2nClientHello 获取支持的组列表；入参 param_1、param_2、param_3、param_4，主要调用 FUN_0053026c、FUN_00481ea4、FUN_0052042c、FUN_004fbab4，返回处理结果。
// 名称：s2n_client_hello_get_supported_groups
// 地址：0x531b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_client_hello_get_supported_groups(int param_1,int param_2,ushort param_3,ushort *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  ushort local_3a;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  uint local_14;

  if (param_4 == (ushort *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1035"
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
    *param_4 = 0;
    if (param_1 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1037"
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
    else if (param_2 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1038"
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
      local_18 = 0;
      iVar5 = FUN_0053026c(10,param_1 + 0x10,&local_18);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else if (local_18 == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1042"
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
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_38 = 0;
        local_28 = 0;
        local_20 = 0;
        uStack_24 = uStack_34;
        uStack_1c = uStack_34;
        iVar5 = FUN_00481ea4(&local_38,local_18 + 4);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          local_3a = 0;
          uVar6 = FUN_0052042c(&local_38,&local_3a);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            if (param_3 < local_3a) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1049"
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
              *puVar2 = 0x1c000047;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
            else {
              for (local_14 = 0; local_14 < local_3a; local_14 = local_14 + 1) {
                iVar5 = FUN_00484c16(&local_38,param_2 + local_14 * 2);
                if (iVar5 < 0) {
                  return 0xffffffff;
                }
              }
              *param_4 = local_3a;
              uVar6 = 0;
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar6;
}
