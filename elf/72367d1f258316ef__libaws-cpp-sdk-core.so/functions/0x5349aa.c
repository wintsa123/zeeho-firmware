// 功能：s2nCRL 加载 PEM；入参 param_1、param_2、param_3，主要调用 FUN_004f3c00、FUN_00481d3c、FUN_004836e0、FUN_004820d8，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_crl_load_pem
// 地址：0x5349aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_crl_load_pem(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  X509_CRL *pXVar5;
  undefined4 uVar6;
  uchar *local_68;
  undefined4 local_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int local_54;
  int iStack_50;
  undefined4 local_4c;
  int iStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  long local_14;

  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_crl.c:34"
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
  else if (*param_1 == 0) {
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    iVar4 = FUN_004f3c00(&local_24,param_2,param_3);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = 0;
      local_34 = 0;
      local_2c = 0;
      uStack_30 = uStack_40;
      uStack_28 = uStack_40;
      iVar4 = FUN_00481d3c(&local_44,&local_24);
      if (iVar4 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar4 = FUN_004836e0(&local_44,uStack_20);
        if (iVar4 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iStack_60 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_64 = 0;
          local_54 = 0;
          local_4c = 0;
          iStack_50 = iStack_60;
          iStack_48 = iStack_60;
          iVar4 = FUN_004820d8(&local_64,param_3);
          if (iVar4 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            iVar4 = FUN_00485dac(&local_44,&local_64);
            if (iVar4 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              local_14 = iStack_50 - local_54;
              local_68 = (uchar *)FUN_00482df8(&local_64,local_14);
              if (local_68 == (uchar *)0x0) {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_crl.c:50"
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
                pXVar5 = d2i_X509_CRL((X509_CRL **)0x0,&local_68,local_14);
                *param_1 = (int)pXVar5;
                if (*param_1 == 0) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_crl.c:52"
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
                  *puVar1 = 0x1c000009;
                  s2n_calculate_stacktrace();
                  uVar6 = 0xffffffff;
                }
                else {
                  uVar6 = 0;
                }
              }
            }
          }
          FUN_0048213e(&local_64);
        }
      }
    }
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_crl.c:35"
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
    *puVar1 = 0x1c000029;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
