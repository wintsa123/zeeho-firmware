// 功能：s2n kTLS 校验；入参 param_1、param_2，主要调用 FUN_00542f3c、FUN_004acf80、FUN_004a641c、FUN_004fbab4，并写入 p1+0x560、p1+0xac、p1+0x5c8 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00543004
// 地址：0x543004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00543004(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_1c;
  char local_17;
  char local_16;
  char local_15;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:49"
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
    local_14 = *(int *)(param_1 + 4);
    if (local_14 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:51"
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
      cVar1 = FUN_00542f3c();
      if (cVar1 == '\x01') {
        iVar5 = FUN_004acf80(param_1);
        if (iVar5 == 0x14) {
          if (*(int *)(param_1 + 0x560) == 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:62"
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
            *puVar2 = 0x1c00003f;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
          else {
            if ((*(char *)(param_1 + 0xac) == '!') ||
               (((*(byte *)(*(int *)(param_1 + 4) + 2) & 2) != 0 &&
                (*(char *)(param_1 + 0xac) == '\"')))) {
              local_15 = '\x01';
            }
            else {
              local_15 = '\0';
            }
            if (local_15 == '\x01') {
              local_1c = 0;
              uVar6 = FUN_004a641c(param_1,&local_1c);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 == '\x01') {
                if (local_1c == 0) {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:77"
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
                else if (*(int *)(local_1c + 0x30) == 0) {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:78"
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
                  *puVar2 = 0x1c00004f;
                  s2n_calculate_stacktrace();
                  uVar6 = 0xffffffff;
                }
                else {
                  uVar6 = FUN_00532730(param_1);
                  local_16 = FUN_004fbab4(uVar6);
                  if ((local_16 == '\0') || (*(int *)(local_14 + 0xf8) == 0)) {
                    local_17 = '\0';
                  }
                  else {
                    local_17 = '\x01';
                  }
                  if (local_17 == '\0') {
                    if (param_2 == 0) {
                      if ((*(byte *)(param_1 + 1) & 1) == 0) {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:99"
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
                        *puVar2 = 0x1c00004d;
                        s2n_calculate_stacktrace();
                        return 0xffffffff;
                      }
                      if (*(int *)(param_1 + 0x5c8) != *(int *)(param_1 + 0x5c4)) {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:101"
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
                        *puVar2 = 0x14000046;
                        s2n_calculate_stacktrace();
                        return 0xffffffff;
                      }
                    }
                    else {
                      if (param_2 != 1) {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:110"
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
                        *puVar2 = 0x1800000a;
                        s2n_calculate_stacktrace();
                        return 0xffffffff;
                      }
                      if ((*(byte *)(param_1 + 1) & 2) == 0) {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:104"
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
                        *puVar2 = 0x1c00004d;
                        s2n_calculate_stacktrace();
                        return 0xffffffff;
                      }
                      if (*(int *)(param_1 + 0x588) != *(int *)(param_1 + 0x584)) {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:106"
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
                        *puVar2 = 0x14000046;
                        s2n_calculate_stacktrace();
                        return 0xffffffff;
                      }
                      if (*(int *)(param_1 + 0x5a8) != *(int *)(param_1 + 0x5a4)) {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:107"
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
                        *puVar2 = 0x14000046;
                        s2n_calculate_stacktrace();
                        return 0xffffffff;
                      }
                    }
                    uVar6 = 0;
                  }
                  else {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:91"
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
                    *puVar2 = 0x1c000052;
                    s2n_calculate_stacktrace();
                    uVar6 = 0xffffffff;
                  }
                }
              }
              else {
                uVar6 = 0xffffffff;
              }
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:72"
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
              *puVar2 = 0x1c00004f;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
          }
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:56"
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
          *puVar2 = 0x1c00004c;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:53"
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
        *puVar2 = 0x1c00004e;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
