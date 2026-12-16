// 功能：TLS 伪随机函数与密钥派生：计算 SSLv3 Finished 摘要并写入输出；先检查 param_1 是否为空；主要调用 builtin_strncpy、FUN_004ac220、FUN_004fbab4、FUN_00512af8；返回计算结果或状态码。
// 名称：FUN_004bc9c0
// 地址：0x4bc9c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bc9c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char local_80 [48];
  undefined4 local_50;
  char acStack_4c [44];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:781"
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
  else if (*(int *)(param_1 + 0x62c) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:782"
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
    local_50._0_1_ = '6';
    local_50._1_1_ = '6';
    local_50._2_1_ = '6';
    local_50._3_1_ = '6';
    builtin_strncpy(acStack_4c,"66666666666666666666666666666666666666666666",0x2c);
    builtin_strncpy(local_80,
                    "\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\"
                    ,0x30);
    local_18 = param_4 + 0x10;
    local_14 = param_4;
    uVar6 = FUN_004ac220(param_1,0x24);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      local_1c = param_3;
      iVar5 = FUN_00512af8(param_3,*(undefined4 *)(param_1 + 0x62c));
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_00512778(local_1c,param_2,4);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar5 = FUN_00512778(local_1c,param_1 + 0xe8,0x30);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            iVar5 = FUN_00512778(local_1c,&local_50,0x30);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              iVar5 = FUN_00512938(local_1c,local_14,0x10);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar5 = FUN_00512c34(local_1c);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar5 = FUN_00512778(local_1c,param_1 + 0xe8,0x30);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar5 = FUN_00512778(local_1c,local_80,0x30);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      iVar5 = FUN_00512778(local_1c,local_14,0x10);
                      if (iVar5 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        iVar5 = FUN_00512938(local_1c,local_14,0x10);
                        if (iVar5 < 0) {
                          uVar6 = 0xffffffff;
                        }
                        else {
                          iVar5 = FUN_00512c34(local_1c);
                          if (iVar5 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            local_20 = param_3;
                            iVar5 = FUN_00512af8(param_3,*(int *)(param_1 + 0x62c) + 0xf0);
                            if (iVar5 < 0) {
                              uVar6 = 0xffffffff;
                            }
                            else {
                              iVar5 = FUN_00512778(local_20,param_2,4);
                              if (iVar5 < 0) {
                                uVar6 = 0xffffffff;
                              }
                              else {
                                iVar5 = FUN_00512778(local_20,param_1 + 0xe8,0x30);
                                if (iVar5 < 0) {
                                  uVar6 = 0xffffffff;
                                }
                                else {
                                  iVar5 = FUN_00512778(local_20,&local_50,0x28);
                                  if (iVar5 < 0) {
                                    uVar6 = 0xffffffff;
                                  }
                                  else {
                                    iVar5 = FUN_00512938(local_20,local_18,0x14);
                                    if (iVar5 < 0) {
                                      uVar6 = 0xffffffff;
                                    }
                                    else {
                                      iVar5 = FUN_00512c34(local_20);
                                      if (iVar5 < 0) {
                                        uVar6 = 0xffffffff;
                                      }
                                      else {
                                        iVar5 = FUN_00512778(local_20,param_1 + 0xe8,0x30);
                                        if (iVar5 < 0) {
                                          uVar6 = 0xffffffff;
                                        }
                                        else {
                                          iVar5 = FUN_00512778(local_20,local_80,0x28);
                                          if (iVar5 < 0) {
                                            uVar6 = 0xffffffff;
                                          }
                                          else {
                                            iVar5 = FUN_00512778(local_20,local_18,0x14);
                                            if (iVar5 < 0) {
                                              uVar6 = 0xffffffff;
                                            }
                                            else {
                                              iVar5 = FUN_00512938(local_20,local_18,0x14);
                                              if (iVar5 < 0) {
                                                uVar6 = 0xffffffff;
                                              }
                                              else {
                                                iVar5 = FUN_00512c34(local_20);
                                                if (iVar5 < 0) {
                                                  uVar6 = 0xffffffff;
                                                }
                                                else {
                                                  uVar6 = 0;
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
        }
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
