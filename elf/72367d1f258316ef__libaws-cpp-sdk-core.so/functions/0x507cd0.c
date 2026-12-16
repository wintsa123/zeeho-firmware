// 功能：ECC 椭圆曲线运算：用 ECC 私钥和对端公钥派生共享密钥；先检查 param_2、param_1 是否为空；主要调用 EVP_PKEY_get1_EC_KEY、EVP_PKEY_CTX_new、EVP_PKEY_derive_init、EVP_PKEY_derive_set_peer；返回计算结果或状态码。
// 名称：FUN_00507cd0
// 地址：0x507cd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00507cd0(EVP_PKEY *param_1,EVP_PKEY *param_2,short param_3,undefined4 *param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  ec_key_st *local_1c;
  EVP_PKEY_CTX *local_18;
  size_t local_14;

  if (param_2 == (EVP_PKEY *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:195"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (param_1 == (EVP_PKEY *)0x0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:196"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    if ((param_3 != 0x1d) && (param_3 != 0x1e)) {
      local_1c = EVP_PKEY_get1_EC_KEY(param_2);
      if (local_1c == (ec_key_st *)0x0) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:216"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x14000022;
        s2n_calculate_stacktrace();
        unaff_r4 = 0xffffffff;
        bVar1 = false;
      }
      else {
        uVar7 = FUN_00507b5c(local_1c);
        cVar2 = FUN_004fbab4(uVar7);
        if (cVar2 == '\x01') {
          bVar1 = true;
        }
        else {
          unaff_r4 = 0xffffffff;
          bVar1 = false;
        }
      }
      FUN_00506fe4(&local_1c);
      if (!bVar1) {
        return unaff_r4;
      }
    }
    local_14 = 0;
    local_18 = EVP_PKEY_CTX_new(param_1,(ENGINE *)0x0);
    if (local_18 == (EVP_PKEY_CTX *)0x0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:223"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar6 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar6 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x14000021;
      s2n_calculate_stacktrace();
      uVar7 = 0xffffffff;
    }
    else {
      iVar6 = EVP_PKEY_derive_init(local_18);
      if (iVar6 == 1) {
        iVar6 = EVP_PKEY_derive_set_peer(local_18,param_2);
        if (iVar6 == 1) {
          iVar6 = EVP_PKEY_derive(local_18,(uchar *)0x0,&local_14);
          if (iVar6 == 1) {
            iVar6 = FUN_004f789c(param_4,local_14);
            if (iVar6 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              iVar6 = EVP_PKEY_derive(local_18,(uchar *)*param_4,&local_14);
              if (iVar6 == 1) {
                uVar7 = 0;
              }
              else {
                iVar6 = FUN_004f89f4(param_4);
                if (iVar6 < 0) {
                  uVar7 = 0xffffffff;
                }
                else {
                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar3 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:232"
                  ;
                  piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                  if (pcVar5 == (char *)0x0) {
                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar5 = (char *)(*piVar4 + 0x15);
                  }
                  else {
                    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
                    pcVar5 = pcVar5 + 1;
                  }
                  iVar6 = __tls_get_addr(&PTR_006714f0);
                  *(char **)(iVar6 + 4) = pcVar5;
                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                  *puVar3 = 0x14000021;
                  s2n_calculate_stacktrace();
                  uVar7 = 0xffffffff;
                }
              }
            }
          }
          else {
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar3 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:227"
            ;
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
            if (pcVar5 == (char *)0x0) {
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = (char *)(*piVar4 + 0x15);
            }
            else {
              piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
              pcVar5 = pcVar5 + 1;
            }
            iVar6 = __tls_get_addr(&PTR_006714f0);
            *(char **)(iVar6 + 4) = pcVar5;
            puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            *puVar3 = 0x14000021;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:226"
          ;
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          if (pcVar5 == (char *)0x0) {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = (char *)(*piVar4 + 0x15);
          }
          else {
            piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
            pcVar5 = pcVar5 + 1;
          }
          iVar6 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar6 + 4) = pcVar5;
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar3 = 0x14000021;
          s2n_calculate_stacktrace();
          uVar7 = 0xffffffff;
        }
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:225"
        ;
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        if (pcVar5 == (char *)0x0) {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = (char *)(*piVar4 + 0x15);
        }
        else {
          piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar6 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x14000021;
        s2n_calculate_stacktrace();
        uVar7 = 0xffffffff;
      }
    }
    FUN_00506fbc(&local_18);
  }
  return uVar7;
}
