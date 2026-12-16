// 功能：Diffie-Hellman 密钥交换：客户端用服务端 DH 公钥计算共享密钥；主要调用 DH_size、BN_num_bits、BN_bn2bin、DH_compute_key；返回计算结果或状态码。
// 名称：FUN_00503e1c
// 地址：0x503e1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00503e1c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  DH *local_28;
  BIGNUM *local_24;
  BIGNUM *local_20;
  int local_1c;
  ushort local_16;
  uchar *local_14;

  local_28 = (DH *)0x0;
  local_14 = (uchar *)0x0;
  local_16 = 0;
  local_1c = 0;
  iVar1 = FUN_00504524(param_1);
  if (iVar1 < 0) {
    uVar7 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00504804(param_1,&local_28);
    if (iVar1 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      iVar1 = FUN_00504998(&local_28);
      if (iVar1 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        iVar1 = DH_size((DH *)*param_1);
        iVar1 = FUN_004f789c(param_3,iVar1);
        if (iVar1 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          local_20 = (BIGNUM *)FUN_005026dc(&local_28);
          if (local_20 == (BIGNUM *)0x0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:239"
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
            iVar1 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar1 + 4) = pcVar4;
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar2 = 0x18000009;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
          else {
            iVar5 = BN_num_bits(local_20);
            iVar1 = iVar5 + 0xe;
            if (-1 < iVar5 + 7) {
              iVar1 = iVar5 + 7;
            }
            local_16 = (ushort)(iVar1 >> 3);
            iVar1 = FUN_00484d10(param_2,iVar1 >> 3 & 0xffff);
            if (iVar1 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              local_14 = (uchar *)FUN_0048378e(param_2,local_16);
              if (local_14 == (uchar *)0x0) {
                iVar1 = FUN_004f89f4(param_3);
                if (iVar1 < 0) {
                  uVar7 = 0xffffffff;
                }
                else {
                  iVar1 = FUN_00504a74(&local_28);
                  if (iVar1 < 0) {
                    uVar7 = 0xffffffff;
                  }
                  else {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:246"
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
                    iVar1 = __tls_get_addr(&PTR_006714f0);
                    *(char **)(iVar1 + 4) = pcVar4;
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                    *puVar2 = 0x14000008;
                    s2n_calculate_stacktrace();
                    uVar7 = 0xffffffff;
                  }
                }
              }
              else {
                uVar6 = BN_bn2bin(local_20,local_14);
                if (uVar6 == local_16) {
                  local_24 = (BIGNUM *)FUN_005026dc(param_1);
                  local_1c = DH_compute_key((uchar *)*param_3,local_24,local_28);
                  if (local_1c < 0) {
                    iVar1 = FUN_004f89f4(param_3);
                    if (iVar1 < 0) {
                      uVar7 = 0xffffffff;
                    }
                    else {
                      iVar1 = FUN_00504a74(&local_28);
                      if (iVar1 < 0) {
                        uVar7 = 0xffffffff;
                      }
                      else {
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                        *puVar2 =
                        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:261"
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
                        iVar1 = __tls_get_addr(&PTR_006714f0);
                        *(char **)(iVar1 + 4) = pcVar4;
                        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                        *puVar2 = 0x14000007;
                        s2n_calculate_stacktrace();
                        uVar7 = 0xffffffff;
                      }
                    }
                  }
                  else {
                    param_3[1] = local_1c;
                    iVar1 = FUN_00504a74(&local_28);
                    if (iVar1 < 0) {
                      uVar7 = 0xffffffff;
                    }
                    else {
                      uVar7 = 0;
                    }
                  }
                }
                else {
                  iVar1 = FUN_004f89f4(param_3);
                  if (iVar1 < 0) {
                    uVar7 = 0xffffffff;
                  }
                  else {
                    iVar1 = FUN_00504a74(&local_28);
                    if (iVar1 < 0) {
                      uVar7 = 0xffffffff;
                    }
                    else {
                      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar2 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:252"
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
                      iVar1 = __tls_get_addr(&PTR_006714f0);
                      *(char **)(iVar1 + 4) = pcVar4;
                      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                      *puVar2 = 0x1400001d;
                      s2n_calculate_stacktrace();
                      uVar7 = 0xffffffff;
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
  return uVar7;
}
