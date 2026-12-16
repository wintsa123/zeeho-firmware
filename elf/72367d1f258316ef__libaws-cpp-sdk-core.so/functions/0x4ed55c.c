// 功能：X.509 证书验证器：比较证书 Common Name 与期望主机名；先检查 param_1、param_2、param_3 是否为空；把结果写入输出参数 *param_3；主要调用 X509_get_subject_name、X509_NAME_get_index_by_NID、X509_NAME_get_entry、X509_NAME_ENTRY_get_data；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004ed55c
// 地址：0x4ed55c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ed55c(int param_1,X509 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  X509_NAME_ENTRY *ne;
  uchar *puVar5;
  undefined4 uVar6;
  undefined4 local_130;
  undefined1 auStack_12c [252];
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  ASN1_STRING *local_20;
  int local_1c;
  X509_NAME *local_18;
  int local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:298"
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
  else if (param_2 == (X509 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:299"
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
  else if (param_3 == (undefined1 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:300"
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
    local_18 = X509_get_subject_name(param_2);
    if (local_18 == (X509_NAME *)0x0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:303"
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
      *puVar1 = 0x1400002c;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
    else {
      local_14 = -1;
      while (local_1c = X509_NAME_get_index_by_NID(local_18,0xd,local_14), -1 < local_1c) {
        local_14 = local_1c;
      }
      if (local_14 < 0) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:315"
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
        *puVar1 = 0x1400002c;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        ne = X509_NAME_get_entry(local_18,local_14);
        local_20 = X509_NAME_ENTRY_get_data(ne);
        if (local_20 == (ASN1_STRING *)0x0) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:318"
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
          *puVar1 = 0x1400002c;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
        else {
          iVar4 = ASN1_STRING_type(local_20);
          if ((((iVar4 == 0x14) || (iVar4 = ASN1_STRING_type(local_20), iVar4 == 0x13)) ||
              (iVar4 = ASN1_STRING_type(local_20), iVar4 == 0x1c)) ||
             ((iVar4 = ASN1_STRING_type(local_20), iVar4 == 0xc ||
              (iVar4 = ASN1_STRING_type(local_20), iVar4 == 0x1e)))) {
            *param_3 = 1;
            local_130 = 0;
            memset(auStack_12c,0,0xfb);
            local_2c = ASN1_STRING_length(local_20);
            local_24 = local_2c;
            if ((int)local_2c < 1) {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:333"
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
              uVar6 = 0xffffffff;
            }
            else {
              local_28 = local_2c;
              if (local_2c < 0xff) {
                if (local_2c != 0) {
                  puVar5 = ASN1_STRING_data(local_20);
                  local_30 = FUN_004f4544(&local_130,puVar5,local_2c);
                  if (local_30 == 0) {
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar1 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:336"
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
                    return 0xffffffff;
                  }
                }
                iVar4 = (**(code **)(param_1 + 0xb90))
                                  (&local_130,local_28,*(undefined4 *)(param_1 + 0xb94));
                if (iVar4 == 0) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:337"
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
                  *puVar1 = 0x1400002c;
                  s2n_calculate_stacktrace();
                  uVar6 = 0xffffffff;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:335"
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
                uVar6 = 0xffffffff;
              }
            }
          }
          else {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:321"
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
            *puVar1 = 0x1400002c;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar6;
}
