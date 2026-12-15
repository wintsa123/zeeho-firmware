// 功能：s2n 发送 early data 实现；入参 param_1、param_2、param_3、param_4、param_5，主要调用 FUN_004e32c0、FUN_00537904、s2n_negotiate、s2n_error_get_type，并写入 p1+0x68 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053793c
// 地址：0x53793c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053793c(int param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;

  if ((int)param_3 < 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:152"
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
  else {
    local_14 = param_3;
    if (param_1 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:154"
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
    else if (param_5 == (int *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:155"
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
      *param_5 = 0;
      if (param_4 == (int *)0x0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:157"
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
        if (*(int *)(param_1 + 0x68) == 1) {
          cVar1 = FUN_004e32c0(param_1);
          if (cVar1 == '\x01') {
            cVar1 = FUN_00537904(param_1);
            if (cVar1 == '\x01') {
              local_18 = s2n_negotiate(param_1,param_5);
              if (local_18 < 0) {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                iVar5 = s2n_error_get_type(*puVar2);
                if (iVar5 != 3) {
                  return 0xffffffff;
                }
                if ((*param_5 != 4) && (*param_5 != 1)) {
                  return 0xffffffff;
                }
              }
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              local_1c = *puVar2;
              local_20 = *param_5;
              local_28 = 0;
              iVar5 = s2n_connection_get_remaining_early_data_size(param_1,&local_28);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                uVar7 = local_14;
                if (local_28 <= local_14) {
                  uVar7 = local_28;
                }
                local_28 = uVar7;
                if (uVar7 != 0) {
                  local_24 = s2n_send(param_1,param_2,uVar7,param_5);
                  if (local_24 < 0) {
                    return 0xffffffff;
                  }
                  *param_4 = local_24;
                }
                *param_5 = 0;
                if (local_18 < 0) {
                  iVar5 = s2n_error_get_type(local_1c);
                  if (iVar5 == 3) {
                    if (local_20 == 4) {
                      uVar6 = 0;
                    }
                    else {
                      iVar5 = FUN_00537904(param_1);
                      if (iVar5 == 0) {
                        uVar6 = 0;
                      }
                      else {
                        *param_5 = local_20;
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:201"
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
                        *puVar2 = local_1c;
                        s2n_calculate_stacktrace();
                        uVar6 = 0xffffffff;
                      }
                    }
                  }
                  else {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:196"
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
                  uVar6 = 0;
                }
              }
            }
            else {
              uVar6 = 0;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:161"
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
            *puVar2 = 0x1400003e;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:160"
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
          *puVar2 = 0x1c000001;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
