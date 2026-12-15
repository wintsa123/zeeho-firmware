// 功能：ECC 椭圆曲线运算：服务端用本端 ECC 私钥和对端公钥计算共享密钥；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_1；主要调用 EVP_PKEY_new、EVP_PKEY_set_type、EVP_PKEY_CTX_new_id、EVP_PKEY_paramgen_init；失败返回 -1。
// 名称：FUN_005089b0
// 地址：0x5089b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005089b0(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r4;
  EVP_PKEY_CTX *local_2c;
  EVP_PKEY *local_28;
  int local_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  byte local_11;

  if (*param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:266"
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
    return 0xffffffff;
  }
  if (param_1[1] == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:267"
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
    return 0xffffffff;
  }
  if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:268"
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
    return 0xffffffff;
  }
  local_11 = 0;
  uStack_20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_28 = EVP_PKEY_new();
  if (local_28 == (EVP_PKEY *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:274"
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
    *puVar2 = 0x14000002;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  else {
    iVar5 = FUN_00484ba0(param_2,&local_11);
    if (iVar5 < 0) {
      unaff_r4 = 0xffffffff;
    }
    else {
      uStack_20 = (uint)local_11;
      local_24 = FUN_00482df8(param_2,uStack_20);
      if (local_24 == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:278"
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
        unaff_r4 = 0xffffffff;
      }
      else {
        if (*(int *)(*param_1 + 4) == 0x40a) {
          iVar5 = EVP_PKEY_set_type(local_28,*(int *)(*param_1 + 4));
          if (iVar5 < 0) {
            unaff_r4 = 0xffffffff;
            goto LAB_00509180;
          }
        }
        else {
          local_2c = EVP_PKEY_CTX_new_id(0x198,(ENGINE *)0x0);
          if (local_2c == (EVP_PKEY_CTX *)0x0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:285"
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
            *puVar2 = 0x14000026;
            s2n_calculate_stacktrace();
            unaff_r4 = 0xffffffff;
            bVar1 = false;
          }
          else {
            iVar5 = EVP_PKEY_paramgen_init(local_2c);
            if (iVar5 == 1) {
              iVar5 = EVP_PKEY_CTX_ctrl(local_2c,0x198,6,0x1001,*(int *)(*param_1 + 4),(void *)0x0);
              if (iVar5 == 1) {
                iVar5 = EVP_PKEY_paramgen(local_2c,&local_28);
                if (iVar5 == 1) {
                  bVar1 = true;
                }
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:288"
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
                  *puVar2 = 0x14000026;
                  s2n_calculate_stacktrace();
                  unaff_r4 = 0xffffffff;
                  bVar1 = false;
                }
              }
              else {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:287"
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
                *puVar2 = 0x14000026;
                s2n_calculate_stacktrace();
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:286"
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
              *puVar2 = 0x14000026;
              s2n_calculate_stacktrace();
              unaff_r4 = 0xffffffff;
              bVar1 = false;
            }
          }
          FUN_00506fbc(&local_2c);
          if (!bVar1) goto LAB_00509180;
        }
        iVar5 = EVP_PKEY_set1_tls_encodedpoint(local_28,local_24,uStack_20);
        if (iVar5 == 1) {
          unaff_r4 = FUN_00507cd0(param_1[1],local_28,*(undefined2 *)*param_1,param_3);
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:290"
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
          *puVar2 = 0x14000026;
          s2n_calculate_stacktrace();
          unaff_r4 = 0xffffffff;
        }
      }
    }
  }
LAB_00509180:
  FUN_00506f94(&local_28);
  return unaff_r4;
}
