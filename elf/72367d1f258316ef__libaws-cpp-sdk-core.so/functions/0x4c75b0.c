// 功能：CBC 记录解密：解密 CBC 记录、校验填充并移除 MAC；主要调用 __aeabi_uidivmod、FUN_00482df8、FUN_00482e40、FUN_00514ee0；失败返回 -1。
// 名称：FUN_004c75b0
// 地址：0x4c75b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004c75b0(int param_1,int param_2,undefined4 param_3,ushort param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  ushort local_7c;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  byte local_59;
  int local_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  ushort local_16;
  int local_14;

  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = param_5;
  uStack_34 = (uint)*(byte *)(**(int **)(param_1 + 0x14) + 5);
  local_14 = FUN_00482df8(param_2 + 0x574,5);
  if (local_14 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:44"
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
  else if (*(byte *)(**(int **)(param_1 + 0x14) + 5) < 0x11) {
    local_7c = param_4;
    if (0x1f < *(byte *)(param_2 + 0xac)) {
      iVar4 = FUN_00482e40(param_2 + 0x594,&local_38);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      if (param_4 < uStack_34) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:51"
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
        *puVar1 = 0x1800000a;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      local_7c = param_4 - (short)uStack_34;
    }
    uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58 = 0;
    local_58 = FUN_00482df8(param_2 + 0x594,local_7c);
    uStack_54 = (uint)local_7c;
    if (local_58 == 0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:56"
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
      local_16 = local_7c;
      local_59 = 0;
      iVar4 = FUN_00514ee0(*param_6,&local_59);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else if (local_16 < local_59) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:62"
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
        *puVar1 = 0x1800000a;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
      else {
        local_16 = local_16 - local_59;
        if (uStack_54 == 0) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:67"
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
          *puVar1 = 0x1800000a;
          s2n_calculate_stacktrace();
          uVar5 = 0xffffffff;
        }
        else {
          __aeabi_uidivmod(uStack_54,uStack_34);
          if (extraout_r1 == 0) {
            if (((*(byte *)(param_2 + 0xac) < 0x20) && (local_1c = uStack_34, uStack_34 != 0)) &&
               (local_20 = FUN_004f4544(auStack_48,local_58 + (uStack_54 - uStack_34),uStack_34),
               local_20 == 0)) {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:74"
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
              iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 8))
                                (param_8,&local_38,&local_58,&local_58);
              if (iVar4 < 0) {
                uVar5 = 0xffffffff;
              }
              else if (((*(byte *)(param_2 + 0xac) < 0x20) && (local_24 = uStack_34, uStack_34 != 0)
                       ) && (local_28 = FUN_004f4544(param_5,auStack_48,uStack_34), local_28 == 0))
              {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:80"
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
              else if (uStack_54 == 0) {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:84"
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
                *puVar1 = 0x1800000a;
                s2n_calculate_stacktrace();
                uVar5 = 0xffffffff;
              }
              else {
                local_60 = 0;
                iVar4 = FUN_004fc820(local_16,*(byte *)((uStack_54 - 1) + local_58) + 1,&local_60);
                if (iVar4 < 0) {
                  uVar5 = 0xffffffff;
                }
                else {
                  local_16 = (ushort)local_60;
                  *(char *)(local_14 + 3) = (char)((uint)local_60 >> 8);
                  *(char *)(local_14 + 4) = (char)local_60;
                  iVar4 = FUN_0051626a(param_6);
                  if (iVar4 < 0) {
                    uVar5 = 0xffffffff;
                  }
                  else {
                    iVar4 = FUN_00515e98(param_6,param_7,8);
                    if (iVar4 < 0) {
                      uVar5 = 0xffffffff;
                    }
                    else {
                      if (*(char *)(param_2 + 0xac) == '\x1e') {
                        iVar4 = FUN_00515e98(param_6,local_14,1);
                        if (iVar4 < 0) {
                          return 0xffffffff;
                        }
                        iVar4 = FUN_00515e98(param_6,local_14 + 3,2);
                        if (iVar4 < 0) {
                          return 0xffffffff;
                        }
                      }
                      else {
                        iVar4 = FUN_00515e98(param_6,local_14,5);
                        if (iVar4 < 0) {
                          return 0xffffffff;
                        }
                      }
                      uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      local_70 = param_7;
                      uStack_6c = 8;
                      iVar4 = FUN_005174c4(&local_70);
                      if (iVar4 < 0) {
                        uVar5 = 0xffffffff;
                      }
                      else {
                        iVar4 = FUN_005277b8(param_2,param_6,&local_58);
                        if (iVar4 < 0) {
                          iVar4 = FUN_00482b7a(param_2 + 0x594);
                          if (iVar4 < 0) {
                            uVar5 = 0xffffffff;
                          }
                          else {
                            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar1 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:107"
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
                            *puVar1 = 0x14000002;
                            s2n_calculate_stacktrace();
                            uVar5 = 0xffffffff;
                          }
                        }
                        else {
                          iVar4 = FUN_0048297c(param_2 + 0x594);
                          if (iVar4 < 0) {
                            uVar5 = 0xffffffff;
                          }
                          else {
                            iVar4 = FUN_0048297c(param_2 + 0x574);
                            if (iVar4 < 0) {
                              uVar5 = 0xffffffff;
                            }
                            else if ((*(byte *)(param_2 + 0xac) < 0x20) ||
                                    (iVar4 = FUN_00482cec(param_2 + 0x594,
                                                          *(undefined1 *)
                                                           (**(int **)(param_1 + 0x14) + 5)),
                                    -1 < iVar4)) {
                              iVar4 = FUN_004829c8(param_2 + 0x594,
                                                   (*(int *)(param_2 + 0x5a8) -
                                                   *(int *)(param_2 + 0x5a4)) - (uint)local_16);
                              if (iVar4 < 0) {
                                uVar5 = 0xffffffff;
                              }
                              else {
                                *(undefined4 *)(param_2 + 0x5d4) = 1;
                                uVar5 = 0;
                              }
                            }
                            else {
                              uVar5 = 0xffffffff;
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
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:70"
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
            *puVar1 = 0x1800000a;
            s2n_calculate_stacktrace();
            uVar5 = 0xffffffff;
          }
        }
      }
    }
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_cbc.c:46"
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
    *puVar1 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
