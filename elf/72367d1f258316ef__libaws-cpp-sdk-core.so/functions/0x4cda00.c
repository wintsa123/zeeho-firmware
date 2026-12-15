// 功能：TLS 会话恢复：序列化 TLS 1.3 会话恢复状态及票据信息；先检查 param_2、param_1 是否为空；主要调用 strlen、FUN_0049b7f0、FUN_004fbab4、FUN_00484bca；失败返回 -1。
// 名称：FUN_004cda00
// 地址：0x4cda00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cda00(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int local_34;
  undefined8 local_30;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;

  if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:110"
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
  else if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:111"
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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:112"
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
    local_30 = 0;
    local_14 = (undefined4 *)(param_1 + 0xbb4);
    uVar7 = FUN_0049b7f0(*(undefined4 *)(param_1 + 4),&local_30);
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 == '\x01') {
      iVar5 = FUN_00484bca(param_2,2);
      if (iVar5 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        iVar5 = FUN_00484bca(param_2,*(undefined1 *)(param_1 + 0xac));
        if (iVar5 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar8 = FUN_00483862(param_2,**(int **)(param_1 + 0xb4) + 8,2);
          if ((int)uVar8 < 0) {
            uVar7 = 0xffffffff;
          }
          else {
            iVar5 = FUN_004851b4(param_2,(int)((ulonglong)uVar8 >> 0x20),(undefined4)local_30,
                                 local_30._4_4_);
            if (iVar5 < 0) {
              uVar7 = 0xffffffff;
            }
            else {
              iVar5 = FUN_00484fa4(param_2,local_14[4]);
              if (iVar5 < 0) {
                uVar7 = 0xffffffff;
              }
              else {
                local_18 = local_14[1];
                local_1c = 1;
                local_20 = 0xff;
                if (local_18 == 0) {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:125"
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
                  uVar7 = 0xffffffff;
                }
                else if (local_18 < 0x100) {
                  iVar5 = FUN_00484bca(param_2,local_14[1] & 0xff);
                  if (iVar5 < 0) {
                    uVar7 = 0xffffffff;
                  }
                  else {
                    iVar5 = FUN_00483862(param_2,*local_14,local_14[1]);
                    if (iVar5 < 0) {
                      uVar7 = 0xffffffff;
                    }
                    else {
                      uVar7 = FUN_004cd7fc(param_1,param_2,(undefined4)local_30,local_30._4_4_,
                                           param_2);
                      cVar1 = FUN_004fbab4(uVar7);
                      if (cVar1 == '\x01') {
                        local_34 = 0;
                        uVar7 = FUN_004a8bc4(param_1,&local_34);
                        cVar1 = FUN_004fbab4(uVar7);
                        if (cVar1 == '\x01') {
                          iVar5 = FUN_00484fa4(param_2,local_34);
                          if (iVar5 < 0) {
                            uVar7 = 0xffffffff;
                          }
                          else {
                            if (local_34 != 0) {
                              sVar6 = strlen((char *)(param_1 + 0x7f8));
                              local_21 = (undefined1)sVar6;
                              iVar5 = FUN_00484bca(param_2,sVar6 & 0xff);
                              if (iVar5 < 0) {
                                return 0xffffffff;
                              }
                              iVar5 = FUN_00483862(param_2,param_1 + 0x7f8,local_21);
                              if (iVar5 < 0) {
                                return 0xffffffff;
                              }
                              iVar5 = FUN_00484d10(param_2,*(uint *)(param_1 + 0xc88) & 0xffff);
                              if (iVar5 < 0) {
                                return 0xffffffff;
                              }
                              iVar5 = FUN_004837d6(param_2,param_1 + 0xc84);
                              if (iVar5 < 0) {
                                return 0xffffffff;
                              }
                            }
                            uVar7 = 0;
                          }
                        }
                        else {
                          uVar7 = 0xffffffff;
                        }
                      }
                      else {
                        uVar7 = 0xffffffff;
                      }
                    }
                  }
                }
                else {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:125"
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
                  uVar7 = 0xffffffff;
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
