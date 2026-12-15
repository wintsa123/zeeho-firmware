// 功能：TLS 伪随机函数与密钥派生：按安全参数展开 TLS 会话密钥块；先检查 param_1 是否为空；主要调用 FUN_004be580、FUN_004fbab4、FUN_0051626a、FUN_005159cc；失败返回 -1。
// 名称：FUN_004be820
// 地址：0x4be820
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004be820(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_128 [160];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_48;
  uint local_44;
  undefined4 local_38;
  uint local_34;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  byte *local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1024"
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
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1025"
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
    local_14 = (byte *)**(undefined4 **)(param_1 + 0xb4);
    if (local_14 == (byte *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1027"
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
    else if (*(int *)(local_14 + 0x14) == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1028"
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
      local_18 = (int *)**(int **)(local_14 + 0x14);
      if (local_18 == (int *)0x0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1030"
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
        memset(auStack_128,0,0x100);
        uVar6 = FUN_004be580(param_1,auStack_128);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          if ((*local_14 & 1) == 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1035"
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
            *puVar2 = 0x18000016;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
          else {
            iVar5 = (*(code *)local_18[8])(*(int *)(param_1 + 0xb4) + 4);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              iVar5 = (*(code *)local_18[8])(*(int *)(param_1 + 0xb4) + 8);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar5 = FUN_0051626a(*(int *)(param_1 + 0xb4) + 0x10);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_005159cc(*(int *)(param_1 + 0xb4) + 0x10,
                                       *(undefined4 *)(*(int *)(local_14 + 0x14) + 4),local_88,
                                       local_84);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar5 = FUN_0051626a(*(int *)(param_1 + 0xb4) + 0x4a0);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      iVar5 = FUN_005159cc(*(int *)(param_1 + 0xb4) + 0x4a0,
                                           *(undefined4 *)
                                            (*(int *)(**(int **)(param_1 + 0xb4) + 0x14) + 4),
                                           local_78,local_74);
                      if (iVar5 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        iVar5 = FUN_004bdaec(param_1,auStack_128);
                        if (iVar5 < 0) {
                          uVar6 = 0xffffffff;
                        }
                        else {
                          iVar5 = FUN_004be034(param_1,auStack_128);
                          if (iVar5 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            if (*local_18 == 3) {
                              iVar5 = (*(code *)local_18[4])
                                                (*(int *)(param_1 + 0xb4) + 4,local_88,local_84);
                              if (iVar5 < 0) {
                                return 0xffffffff;
                              }
                              iVar5 = (*(code *)local_18[4])
                                                (*(int *)(param_1 + 0xb4) + 8,local_78,local_74);
                              if (iVar5 < 0) {
                                return 0xffffffff;
                              }
                            }
                            if (local_44 == local_34) {
                              if (local_44 < 0x11) {
                                local_1c = local_44;
                                if ((local_44 == 0) ||
                                   (local_20 = FUN_004f4544(*(int *)(param_1 + 0xb4) + 0x930,
                                                            local_48,local_44), local_20 != 0)) {
                                  local_24 = local_34;
                                  if ((local_34 == 0) ||
                                     (local_28 = FUN_004f4544(*(int *)(param_1 + 0xb4) + 0x940,
                                                              local_38,local_34), local_28 != 0)) {
                                    uVar6 = 0;
                                  }
                                  else {
                                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                    *puVar2 =
                                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1073"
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
                                }
                                else {
                                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                  *puVar2 =
                                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1072"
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
                              }
                              else {
                                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                                *puVar2 =
                                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1071"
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
                                uVar6 = 0xffffffff;
                              }
                            }
                            else {
                              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                              *puVar2 =
                              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1070"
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
                              uVar6 = 0xffffffff;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
