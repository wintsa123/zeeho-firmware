// 功能：TLS 会话恢复：把 TLS 1.2 恢复状态解析到连接安全参数；先检查 param_1 是否为空；主要调用 FUN_00484ba0、FUN_004831bc、FUN_0049b7f0、FUN_004fbab4；失败返回 -1。
// 名称：FUN_004cdfba
// 地址：0x4cdfba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cdfba(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  byte local_29;
  undefined8 local_28;
  undefined8 local_20;
  undefined2 local_14;
  char local_11 [5];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:156"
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
    uVar7 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:157"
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
    uVar7 = 0xffffffff;
  }
  else {
    local_11[0] = '\0';
    local_14 = 0;
    if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 0x3c) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:162"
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
      *puVar2 = 0x18000011;
      s2n_calculate_stacktrace();
      uVar7 = 0xffffffff;
    }
    else {
      iVar5 = FUN_00484ba0(param_2,local_11);
      if (iVar5 < 0) {
        uVar7 = 0xffffffff;
      }
      else if (*(char *)(param_1 + 0xac) == local_11[0]) {
        iVar5 = FUN_004831bc(param_2,&local_14,2);
        if (iVar5 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          iVar5 = memcmp((void *)(**(int **)(param_1 + 0xb4) + 8),&local_14,2);
          if (iVar5 == 0) {
            local_20 = 0;
            uVar7 = FUN_0049b7f0(*(undefined4 *)(param_1 + 4),&local_20);
            cVar1 = FUN_004fbab4(uVar7);
            if (cVar1 == '\x01') {
              local_28 = 0;
              iVar5 = FUN_00484fca(param_2,&local_28);
              if (iVar5 < 0) {
                uVar7 = 0xffffffff;
              }
              else {
                bVar9 = local_28._4_4_ <= local_20._4_4_;
                if (local_20._4_4_ == local_28._4_4_) {
                  bVar9 = (uint)local_28 <= (uint)local_20;
                }
                if (bVar9) {
                  uVar8 = (local_20._4_4_ - local_28._4_4_) -
                          (uint)((uint)local_20 < (uint)local_28);
                  uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x4c);
                  bVar9 = uVar8 <= uVar6;
                  if (uVar6 == uVar8) {
                    bVar9 = (uint)local_20 - (uint)local_28 <=
                            *(uint *)(*(int *)(param_1 + 4) + 0x48);
                  }
                  if (bVar9) {
                    iVar5 = FUN_004831bc(param_2,param_1 + 0xe8,0x30);
                    if (iVar5 < 0) {
                      uVar7 = 0xffffffff;
                    }
                    else {
                      if (*(int *)(param_2 + 0x14) != *(int *)(param_2 + 0x10)) {
                        local_29 = 0;
                        iVar5 = FUN_00484ba0(param_2,&local_29);
                        if (iVar5 < 0) {
                          return 0xffffffff;
                        }
                        if ((*(byte *)(param_1 + 1) & 0x3f) >> 5 != (uint)local_29) {
                          *(byte *)(param_1 + 1) =
                               *(byte *)(param_1 + 1) & 0xdf | (local_29 & 1) << 5;
                          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                          *puVar2 =
                          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:203"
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
                          *puVar2 = 0x1c00001c;
                          s2n_calculate_stacktrace();
                          return 0xffffffff;
                        }
                      }
                      uVar7 = 0;
                    }
                  }
                  else {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:176"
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
                    *puVar2 = 0x1c00001c;
                    s2n_calculate_stacktrace();
                    uVar7 = 0xffffffff;
                  }
                }
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:175"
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
                  *puVar2 = 0x1c00001c;
                  s2n_calculate_stacktrace();
                  uVar7 = 0xffffffff;
                }
              }
            }
            else {
              uVar7 = 0xffffffff;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:168"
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
            *puVar2 = 0x1c00001c;
            s2n_calculate_stacktrace();
            uVar7 = 0xffffffff;
          }
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:165"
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
        *puVar2 = 0x1c00001c;
        s2n_calculate_stacktrace();
        uVar7 = 0xffffffff;
      }
    }
  }
  return uVar7;
}
