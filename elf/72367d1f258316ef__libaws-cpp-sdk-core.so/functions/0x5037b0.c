// 功能：Diffie-Hellman 密钥交换：从 DH 参数对象导出大端字节形式的 p、g、Ys；先检查 param_3 是否为空；把结果写入输出参数 *param_3；主要调用 BN_num_bits、BN_bn2bin；返回计算结果或状态码。
// 名称：FUN_005037b0
// 地址：0x5037b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005037b0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  uchar *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  iVar2 = FUN_005031a4(param_1);
  if (iVar2 < 0) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = FUN_00481620(param_2);
    iVar2 = FUN_004fbab4(uVar9);
    if (iVar2 == 0) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = 0;
    }
    cVar1 = FUN_004fbab4(uVar9);
    if (cVar1 == '\x01') {
      uVar9 = FUN_004f3664(param_3);
      iVar2 = FUN_004fbab4(uVar9);
      if (iVar2 == 0) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = 0;
      }
      cVar1 = FUN_004fbab4(uVar9);
      if (cVar1 == '\x01') {
        a = (BIGNUM *)FUN_00502702(param_1);
        a_00 = (BIGNUM *)FUN_00502728(param_1);
        a_01 = (BIGNUM *)FUN_005026dc(param_1);
        iVar3 = BN_num_bits(a);
        iVar2 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar2 = iVar3 + 7;
        }
        uVar10 = iVar2 >> 3;
        iVar3 = BN_num_bits(a_00);
        iVar2 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar2 = iVar3 + 7;
        }
        uVar11 = iVar2 >> 3;
        iVar3 = BN_num_bits(a_01);
        iVar2 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar2 = iVar3 + 7;
        }
        uVar12 = iVar2 >> 3;
        iVar2 = FUN_0048378e(param_2,0);
        *param_3 = iVar2;
        if (*param_3 == 0) {
          puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar4 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:203"
          ;
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          if (pcVar6 == (char *)0x0) {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar6 = (char *)(*piVar5 + 0x15);
          }
          else {
            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
            pcVar6 = pcVar6 + 1;
          }
          iVar2 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar2 + 4) = pcVar6;
          puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar4 = 0x18000009;
          s2n_calculate_stacktrace();
          uVar9 = 0xffffffff;
        }
        else {
          iVar2 = FUN_00484d10(param_2,uVar10 & 0xffff);
          if (iVar2 < 0) {
            uVar9 = 0xffffffff;
          }
          else {
            puVar7 = (uchar *)FUN_0048378e(param_2,uVar10 & 0xffff);
            if (puVar7 == (uchar *)0x0) {
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar4 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:207"
              ;
              piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
              if (pcVar6 == (char *)0x0) {
                piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar6 = (char *)(*piVar5 + 0x15);
              }
              else {
                piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                pcVar6 = pcVar6 + 1;
              }
              iVar2 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar2 + 4) = pcVar6;
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar4 = 0x18000009;
              s2n_calculate_stacktrace();
              uVar9 = 0xffffffff;
            }
            else {
              uVar8 = BN_bn2bin(a,puVar7);
              if (uVar8 == (uVar10 & 0xffff)) {
                iVar2 = FUN_00484d10(param_2,uVar11 & 0xffff);
                if (iVar2 < 0) {
                  uVar9 = 0xffffffff;
                }
                else {
                  puVar7 = (uchar *)FUN_0048378e(param_2,uVar11 & 0xffff);
                  if (puVar7 == (uchar *)0x0) {
                    puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar4 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:212"
                    ;
                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                    if (pcVar6 == (char *)0x0) {
                      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar6 = (char *)(*piVar5 + 0x15);
                    }
                    else {
                      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                      pcVar6 = pcVar6 + 1;
                    }
                    iVar2 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar2 + 4) = pcVar6;
                    puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar4 = 0x18000009;
                    s2n_calculate_stacktrace();
                    uVar9 = 0xffffffff;
                  }
                  else {
                    uVar8 = BN_bn2bin(a_00,puVar7);
                    if (uVar8 == (uVar11 & 0xffff)) {
                      iVar2 = FUN_00484d10(param_2,uVar12 & 0xffff);
                      if (iVar2 < 0) {
                        uVar9 = 0xffffffff;
                      }
                      else {
                        puVar7 = (uchar *)FUN_0048378e(param_2,uVar12 & 0xffff);
                        if (puVar7 == (uchar *)0x0) {
                          puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar4 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:217"
                          ;
                          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                          if (pcVar6 == (char *)0x0) {
                            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar6 = (char *)(*piVar5 + 0x15);
                          }
                          else {
                            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                            pcVar6 = pcVar6 + 1;
                          }
                          iVar2 = __tls_get_addr(&PTR_006714f0);
                          *(char **)(iVar2 + 4) = pcVar6;
                          puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                          *puVar4 = 0x18000009;
                          s2n_calculate_stacktrace();
                          uVar9 = 0xffffffff;
                        }
                        else {
                          uVar8 = BN_bn2bin(a_01,puVar7);
                          if (uVar8 == (uVar12 & 0xffff)) {
                            param_3[1] = (uVar12 & 0xffff) + (uVar11 & 0xffff) + (uVar10 & 0xffff) +
                                         6;
                            uVar9 = 0;
                          }
                          else {
                            puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                            *puVar4 =
                            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:218"
                            ;
                            piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                            pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                            if (pcVar6 == (char *)0x0) {
                              piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar6 = (char *)(*piVar5 + 0x15);
                            }
                            else {
                              piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                              pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                              pcVar6 = pcVar6 + 1;
                            }
                            iVar2 = __tls_get_addr(&PTR_006714f0);
                            *(char **)(iVar2 + 4) = pcVar6;
                            puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                            *puVar4 = 0x14000006;
                            s2n_calculate_stacktrace();
                            uVar9 = 0xffffffff;
                          }
                        }
                      }
                    }
                    else {
                      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar4 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:213"
                      ;
                      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                      if (pcVar6 == (char *)0x0) {
                        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar6 = (char *)(*piVar5 + 0x15);
                      }
                      else {
                        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                        pcVar6 = pcVar6 + 1;
                      }
                      iVar2 = __tls_get_addr(&PTR_006714f0);
                      *(char **)(iVar2 + 4) = pcVar6;
                      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                      *puVar4 = 0x14000006;
                      s2n_calculate_stacktrace();
                      uVar9 = 0xffffffff;
                    }
                  }
                }
              }
              else {
                puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar4 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:208"
                ;
                piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                if (pcVar6 == (char *)0x0) {
                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar6 = (char *)(*piVar5 + 0x15);
                }
                else {
                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                  pcVar6 = pcVar6 + 1;
                }
                iVar2 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar2 + 4) = pcVar6;
                puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar4 = 0x14000006;
                s2n_calculate_stacktrace();
                uVar9 = 0xffffffff;
              }
            }
          }
        }
      }
      else {
        uVar9 = 0xffffffff;
      }
    }
    else {
      uVar9 = 0xffffffff;
    }
  }
  return uVar9;
}
