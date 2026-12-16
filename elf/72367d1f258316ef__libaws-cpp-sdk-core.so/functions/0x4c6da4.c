// 功能：AEAD 记录解密：解密并认证 AEAD 记录，返回明文数据；主要调用 FUN_004f3c00、FUN_00482df8、FUN_00481d3c、FUN_00483862；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004c6da4
// 地址：0x4c6da4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004c6da4(int param_1,int param_2,undefined1 param_3,ushort param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int local_7c;
  int iStack_78;
  undefined4 local_74;
  int iStack_70;
  undefined4 local_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  byte local_5c [16];
  int local_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined7 uStack_27;
  undefined1 uStack_20;
  ushort local_1e;
  uint local_1c;
  uint local_18;
  int local_14;

  local_18 = *(uint *)(*(int *)(param_1 + 0x14) + 8) & 4;
  if (local_18 == 0) {
    local_1c = 0xd;
  }
  else {
    local_1c = 5;
  }
  local_2c = 0;
  local_28 = 0;
  uStack_27 = 0;
  uStack_20 = 0;
  if (local_1c < 0xe) {
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c = 0;
    iVar5 = FUN_004f3c00(&local_3c,&local_2c,local_1c);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_4c = 0;
      uVar6 = FUN_00482df8(param_2 + 0x594,param_4);
      iVar5 = FUN_004f3c00(&local_4c,uVar6,param_4);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else if (local_4c == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_aead.c:46"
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
      else if (uStack_48 < *(byte *)(**(int **)(param_1 + 0x14) + 5)) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_aead.c:48"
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
        local_5c[0] = 0;
        local_5c[1] = 0;
        local_5c[2] = 0;
        local_5c[3] = 0;
        local_5c[4] = 0;
        local_5c[5] = 0;
        local_5c[6] = 0;
        local_5c[7] = 0;
        local_5c[8] = 0;
        local_5c[9] = 0;
        local_5c[10] = 0;
        local_5c[0xb] = 0;
        local_5c[0xc] = 0;
        local_5c[0xd] = 0;
        local_5c[0xe] = 0;
        local_5c[0xf] = 0;
        iStack_68 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_6c = 0;
        iVar5 = FUN_004f3c00(&local_6c,local_5c,0x10);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iStack_88 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_8c = 0;
          local_7c = 0;
          local_74 = 0;
          iStack_78 = iStack_88;
          iStack_70 = iStack_88;
          iVar5 = FUN_00481d3c(&local_8c,&local_6c);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            if ((*(uint *)(*(int *)(param_1 + 0x14) + 8) & 1) == 0) {
              if (((*(uint *)(*(int *)(param_1 + 0x14) + 8) & 2) == 0) && (local_18 == 0)) {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_aead.c:76"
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
                *puVar2 = 0x1800002e;
                s2n_calculate_stacktrace();
                return 0xffffffff;
              }
              local_a0 = 0;
              iVar5 = FUN_00483862(&local_8c,&local_a0,4);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
              iVar5 = FUN_00483862(&local_8c,param_7,8);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
              for (local_14 = 0; local_14 < (int)(uint)*(byte *)(**(int **)(param_1 + 0x14) + 4);
                  local_14 = local_14 + 1) {
                local_5c[local_14] = *(byte *)(local_14 + param_5) ^ local_5c[local_14];
              }
            }
            else {
              iVar5 = FUN_00483862(&local_8c,param_5,*(undefined1 *)(**(int **)(param_1 + 0x14) + 4)
                                  );
              if (iVar5 < 0) {
                return 0xffffffff;
              }
              iVar5 = FUN_00483862(&local_8c,local_4c,
                                   *(undefined1 *)(**(int **)(param_1 + 0x14) + 5));
              if (iVar5 < 0) {
                return 0xffffffff;
              }
            }
            iStack_68 = iStack_78 - local_7c;
            if (param_4 < (ushort)((ushort)*(byte *)(**(int **)(param_1 + 0x14) + 6) +
                                  (ushort)*(byte *)(**(int **)(param_1 + 0x14) + 5))) {
              local_1e = param_4;
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_aead.c:84"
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
              local_1e = (param_4 - *(byte *)(**(int **)(param_1 + 0x14) + 5)) -
                         (ushort)*(byte *)(**(int **)(param_1 + 0x14) + 6);
              if (local_18 == 0) {
                uVar6 = FUN_00521e1c(param_2,param_7,param_3,local_1e,&local_3c);
                cVar1 = FUN_004fbab4(uVar6);
                if (cVar1 != '\x01') {
                  return 0xffffffff;
                }
              }
              else {
                uVar6 = FUN_00522100(local_1e,*(undefined1 *)(**(int **)(param_1 + 0x14) + 6),
                                     &local_3c);
                cVar1 = FUN_004fbab4(uVar6);
                if (cVar1 != '\x01') {
                  return 0xffffffff;
                }
              }
              uStack_48 = uStack_48 - *(byte *)(**(int **)(param_1 + 0x14) + 5);
              local_4c = local_4c + (uint)*(byte *)(**(int **)(param_1 + 0x14) + 5);
              if (uStack_48 == 0) {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_aead.c:100"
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
                iVar5 = (**(code **)(**(int **)(param_1 + 0x14) + 8))
                                  (param_8,&local_6c,&local_3c,&local_4c,&local_4c);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_9c = 0;
                  iVar5 = FUN_004f3c00(&local_9c,param_7,8);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar5 = FUN_005174c4(&local_9c);
                    if (iVar5 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      iVar5 = FUN_0048297c(param_2 + 0x594);
                      if (iVar5 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        iVar5 = FUN_0048297c(param_2 + 0x574);
                        if (iVar5 < 0) {
                          uVar6 = 0xffffffff;
                        }
                        else if ((*(byte *)(param_2 + 0xac) < 0x21) ||
                                (iVar5 = FUN_00482cec(param_2 + 0x594,
                                                      *(undefined1 *)
                                                       (**(int **)(param_1 + 0x14) + 5)), -1 < iVar5
                                )) {
                          iVar5 = FUN_004829c8(param_2 + 0x594,
                                               (*(int *)(param_2 + 0x5a8) -
                                               *(int *)(param_2 + 0x5a4)) - (uint)local_1e);
                          if (iVar5 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            *(undefined4 *)(param_2 + 0x5d4) = 1;
                            uVar6 = 0;
                          }
                        }
                        else {
                          uVar6 = 0xffffffff;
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
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read_aead.c:42"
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
  return uVar6;
}
