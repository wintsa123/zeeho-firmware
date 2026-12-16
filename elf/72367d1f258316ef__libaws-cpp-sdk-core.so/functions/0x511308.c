// 功能：哈希抽象层：完成 EVP 摘要并写出结果长度；主要调用 EVP_MD_CTX_md、EVP_MD_size、EVP_DigestFinal_ex；返回计算结果或状态码。
// 名称：FUN_00511308
// 地址：0x511308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00511308(int param_1,uchar *param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  EVP_MD *pEVar5;
  uint uVar6;
  undefined4 uVar7;
  uint local_20;
  uint local_1c;
  byte local_16;
  byte local_15;
  uint local_14 [2];

  if (*(char *)(param_1 + 8) == '\0') {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:365"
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
    *puVar1 = 0x14000014;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    local_15 = 0;
    local_14[0] = param_3;
    iVar4 = FUN_0050e5c2(*(undefined4 *)(param_1 + 4),&local_15);
    if (iVar4 < 0) {
      uVar7 = 0xffffffff;
    }
    else if (local_15 == local_14[0]) {
      if (*(int *)(param_1 + 4) == 0) {
        uVar7 = 0;
      }
      else {
        pEVar5 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x1c));
        if (pEVar5 == (EVP_MD *)0x0) {
          puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar1 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:379"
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
          uVar7 = 0xffffffff;
        }
        else if ((*(int *)(param_1 + 4) == 7) && (iVar4 = FUN_0050e4fc(), iVar4 != 0)) {
          pEVar5 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x24));
          if (pEVar5 == (EVP_MD *)0x0) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:382"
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
            uVar7 = 0xffffffff;
          }
          else {
            local_16 = 0;
            iVar4 = FUN_0050e5c2(2,&local_16);
            if (iVar4 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              local_1c = (uint)local_16;
              local_20 = local_14[0] - local_1c;
              pEVar5 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x1c));
              iVar4 = EVP_MD_size(pEVar5);
              if ((int)(uint)local_16 < iVar4) {
                puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar1 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:390"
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
                *puVar1 = 0x1400000f;
                s2n_calculate_stacktrace();
                uVar7 = 0xffffffff;
              }
              else {
                pEVar5 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x24));
                uVar6 = EVP_MD_size(pEVar5);
                if (local_20 < uVar6) {
                  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar1 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:391"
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
                  *puVar1 = 0x1400000f;
                  s2n_calculate_stacktrace();
                  uVar7 = 0xffffffff;
                }
                else {
                  iVar4 = EVP_DigestFinal_ex(*(EVP_MD_CTX **)(param_1 + 0x1c),param_2 + 0x10,
                                             &local_1c);
                  if (iVar4 == 1) {
                    iVar4 = EVP_DigestFinal_ex(*(EVP_MD_CTX **)(param_1 + 0x24),param_2,&local_20);
                    if (iVar4 == 1) {
                      uVar7 = 0;
                    }
                    else {
                      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                      *puVar1 =
                      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:394"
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
                      *puVar1 = 0x1400000f;
                      s2n_calculate_stacktrace();
                      uVar7 = 0xffffffff;
                    }
                  }
                  else {
                    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar1 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:393"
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
                    *puVar1 = 0x1400000f;
                    s2n_calculate_stacktrace();
                    uVar7 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
        else {
          pEVar5 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x1c));
          uVar6 = EVP_MD_size(pEVar5);
          if (local_14[0] < uVar6) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:398"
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
            *puVar1 = 0x1400000f;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
          else {
            iVar4 = EVP_DigestFinal_ex(*(EVP_MD_CTX **)(param_1 + 0x1c),param_2,local_14);
            if (iVar4 == 1) {
              uVar7 = 0;
            }
            else {
              puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar1 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:399"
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
              *puVar1 = 0x1400000f;
              s2n_calculate_stacktrace();
              uVar7 = 0xffffffff;
            }
          }
        }
      }
    }
    else {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:373"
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
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
