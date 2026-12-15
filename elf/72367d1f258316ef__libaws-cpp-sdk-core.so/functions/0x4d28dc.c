// 功能：TLS 会话恢复：使用配置密钥解密从会话缓存取回的恢复数据；主要调用 FUN_004f3c00、FUN_004831bc、FUN_004d1da4、FUN_00482e40；返回计算结果或状态码。
// 名称：FUN_004d28dc
// 地址：0x4d28dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d28dc(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined1 auStack_164 [76];
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  int iStack_d0;
  undefined4 local_cc;
  int iStack_c8;
  undefined4 local_c4;
  int iStack_c0;
  undefined4 local_bc;
  int iStack_b8;
  undefined4 local_b4;
  int iStack_b0;
  undefined1 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_1c;

  local_1c = 0;
  local_20 = 0;
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_40 = 0;
  local_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_4c = 0;
  local_48 = 0;
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5c = 0;
  iVar2 = FUN_004f3c00(&local_5c,&local_4c,0xc);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    local_78 = 0;
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_74 = 0;
    local_64 = 0;
    uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_88 = 0;
    uStack_60 = uStack_70;
    iVar2 = FUN_004f3c00(&local_88,&local_78,0x1c);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_a8 = 0;
      local_98 = 0;
      local_90 = 0;
      local_e8 = 0;
      iStack_e0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_e4 = 0;
      local_d4 = 0;
      local_cc = 0;
      local_c4 = 0;
      local_bc = 0;
      local_b4 = 0;
      iStack_b0 = iStack_e0 << 8;
      uStack_ac = (undefined1)((uint)iStack_e0 >> 0x18);
      uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_f8 = 0;
      iStack_d0 = iStack_e0;
      iStack_c8 = iStack_e0;
      iStack_c0 = iStack_e0;
      iStack_b8 = iStack_e0;
      uStack_94 = uStack_a4;
      uStack_8c = uStack_a4;
      iVar2 = FUN_004f3c00(&local_f8,&local_e8,0x3d);
      if (iVar2 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_118 = 0;
        local_108 = 0;
        local_100 = 0;
        local_168 = 0;
        uStack_104 = uStack_114;
        uStack_fc = uStack_114;
        memset(auStack_164,0,0x49);
        uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_170 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_178 = 0;
        iVar2 = FUN_004f3c00(&local_178,&local_168,0x4d);
        if (iVar2 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar2 = FUN_004831bc(param_2,&local_40,0x10);
          if (iVar2 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            local_1c = FUN_004d1da4(*(undefined4 *)(param_1 + 4),&local_40);
            if (local_1c == 0) {
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar3 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:924"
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
              iVar2 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar2 + 4) = pcVar5;
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar3 = 0x1c000026;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
            else {
              iVar2 = FUN_00482e40(param_2,&local_5c);
              if (iVar2 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar2 = FUN_004f3c00(&local_30,local_1c + 0x10,0x20);
                if (iVar2 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  iVar2 = FUN_00502504(&local_20);
                  if (iVar2 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    iVar2 = FUN_0050052c(&local_20);
                    if (iVar2 < 0) {
                      uVar6 = 0xffffffff;
                    }
                    else {
                      iVar2 = FUN_00500230(&local_20,&local_30);
                      if (iVar2 < 0) {
                        uVar6 = 0xffffffff;
                      }
                      else {
                        iVar2 = FUN_00481d3c(&local_a8,&local_88);
                        if (iVar2 < 0) {
                          uVar6 = 0xffffffff;
                        }
                        else {
                          iVar2 = FUN_00483862(&local_a8,local_1c + 0x30,0xc);
                          if (iVar2 < 0) {
                            uVar6 = 0xffffffff;
                          }
                          else {
                            iVar2 = FUN_00483862(&local_a8,local_1c,0x10);
                            if (iVar2 < 0) {
                              uVar6 = 0xffffffff;
                            }
                            else {
                              iVar2 = FUN_00482e40(param_2,&local_178);
                              if (iVar2 < 0) {
                                uVar6 = 0xffffffff;
                              }
                              else {
                                iVar2 = FUN_004ff5a0(&local_20,&local_5c,&local_88,&local_178,
                                                     &local_178);
                                if (iVar2 < 0) {
                                  uVar6 = 0xffffffff;
                                }
                                else {
                                  iVar2 = FUN_005005f8(&local_20);
                                  if (iVar2 < 0) {
                                    uVar6 = 0xffffffff;
                                  }
                                  else {
                                    iVar2 = FUN_00502680(&local_20);
                                    if (iVar2 < 0) {
                                      uVar6 = 0xffffffff;
                                    }
                                    else {
                                      iVar2 = FUN_00481d3c(&local_118,&local_f8);
                                      if (iVar2 < 0) {
                                        uVar6 = 0xffffffff;
                                      }
                                      else {
                                        iVar2 = FUN_00483862(&local_118,&local_168,0x3d);
                                        if (iVar2 < 0) {
                                          uVar6 = 0xffffffff;
                                        }
                                        else {
                                          uVar6 = FUN_004cf910(param_1,0,&local_118);
                                          cVar1 = FUN_004fbab4(uVar6);
                                          if (cVar1 == '\x01') {
                                            uVar6 = 0;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar6;
}
