// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、FUN_00077f5c、memcpy、FUN_000337d8、EVP_PKEY_free，使用字符串 "DPP: Build Authentication Response"，并访问全局量 DAT_000d02f8，根据条件分支处理。
// 名称：FUN_00060844
// 地址：0x60844
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00060844(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  size_t sVar12;
  void *__dest;
  int local_f4;
  undefined1 auStack_e4 [4];
  uint local_e0 [6];
  undefined4 local_c8;
  uint uStack_c4;
  undefined2 local_c0;
  undefined2 local_be;
  byte abStack_bc [64];
  undefined1 auStack_7c [88];

  FUN_000337a0(2,"DPP: Build Authentication Response");
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0xffffffff;
  }
  __dest = (void *)(param_1 + 0x7e);
  if (DAT_000d02f8 == 0) {
    sVar12 = *(size_t *)(*(int *)(param_1 + 0xc) + 0xc);
    iVar7 = FUN_00077f5c(__dest,sVar12);
    if (iVar7 == 0) goto LAB_0006087c;
    FUN_000337a0(5,"DPP: Failed to generate R-nonce");
    iVar7 = 0;
  }
  else {
    FUN_000337a0(3,"DPP: TESTING - override R-nonce");
    sVar12 = DAT_000d02f8;
    memcpy(__dest,&DAT_000d04f0,DAT_000d02f8);
LAB_0006087c:
    FUN_000337d8(2,"DPP: R-nonce",__dest,sVar12);
    EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xe4));
    if (DAT_000d02fc == 0) {
      uVar1 = FUN_00063714(*(undefined4 *)(param_1 + 0xc));
    }
    else {
      FUN_000337a0(3,"DPP: TESTING - override protocol key");
      uVar1 = FUN_00063748(auStack_7c,&DAT_000d0510,DAT_000d02fc);
    }
    *(undefined4 *)(param_1 + 0xe4) = uVar1;
    if ((*(int *)(param_1 + 0xe4) == 0) ||
       (iVar7 = FUN_000763b0(*(int *)(param_1 + 0xe4),0), iVar7 == 0)) {
LAB_000608b0:
      uVar1 = 0xffffffff;
      iVar7 = 0;
      goto LAB_000608b6;
    }
    iVar5 = param_1 + 0x1d8;
    iVar2 = FUN_00063988(*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8),iVar5,
                         auStack_e4);
    if (-1 < iVar2) {
      FUN_0003380c(2,"DPP: ECDH shared secret (N.x)",iVar5,*(undefined4 *)(param_1 + 0x18c));
      *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0x18c);
      iVar2 = FUN_00063820(iVar5,*(undefined4 *)(param_1 + 0x18c),param_1 + 0x2a8,
                           *(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
      if (((-1 < iVar2) &&
          (((*(int *)(param_1 + 0x14) == 0 || (*(int *)(param_1 + 0x10) == 0)) ||
           (iVar2 = FUN_00064394(param_1), -1 < iVar2)))) &&
         (iVar2 = FUN_000638a0(param_1), -1 < iVar2)) {
        local_c0 = 0x100b;
        local_be = *(undefined2 *)(*(int *)(param_1 + 0xc) + 4);
        iVar2 = FUN_00064074(param_1,abStack_bc);
        if (-1 < iVar2) {
          if (DAT_000d02f4 == 0x20) {
            FUN_000337a0(3,"DPP: TESTING - R-auth mismatch");
            uVar3 = *(uint *)(*(int *)(param_1 + 0xc) + 4) >> 1;
            abStack_bc[uVar3] = abStack_bc[uVar3] ^ 1;
          }
          puVar6 = auStack_7c;
          iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
          iVar2 = FUN_00076b64(param_1 + 0x2e8,iVar2,&local_c0,iVar2 + 4,0,0,0,puVar6);
          if (-1 < iVar2) {
            iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 4) + 0x14;
            FUN_000337d8(2,"DPP: {R-auth}ke",puVar6,iVar5);
            puVar8 = *(uint **)(param_1 + 0x10);
            iVar2 = *(int *)(param_1 + 0x14);
            puVar11 = (uint *)(iVar2 + 0xb0);
            if (puVar8 != (uint *)0x0) {
              puVar8 = puVar8 + 0x2c;
            }
            local_f4 = param_1 + 0x5e;
            if (DAT_000d02f4 == 0x11) {
              FUN_000337a0(3,"DPP: TESTING - no R-Bootstrap Key Hash");
              puVar11 = (uint *)0x0;
LAB_000609e6:
              uVar1 = 0;
            }
            else if (DAT_000d02f4 == 0x46) {
              FUN_000337a0(3,"DPP: TESTING - invalid R-Bootstrap Key Hash");
              puVar4 = local_e0;
              do {
                puVar9 = puVar11 + 2;
                uVar3 = puVar11[1];
                *puVar4 = *puVar11;
                puVar4[1] = uVar3;
                puVar4 = puVar4 + 2;
                puVar11 = puVar9;
              } while (puVar9 != (uint *)(iVar2 + 0xd0));
              puVar11 = local_e0;
LAB_00060a38:
              uStack_c4 = uStack_c4 ^ 0x1000000;
              uVar1 = 0;
              puVar6 = auStack_7c;
            }
            else {
              if (DAT_000d02f4 == 0x12) {
                FUN_000337a0(3,"DPP: TESTING - no I-Bootstrap Key Hash");
                puVar8 = (uint *)0x0;
                goto LAB_000609e6;
              }
              if (DAT_000d02f4 == 0x47) {
                FUN_000337a0(3,"DPP: TESTING - invalid I-Bootstrap Key Hash");
                if (puVar8 == (uint *)0x0) {
                  local_e0[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  local_e0[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  local_e0[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_e0[0] = 0;
                  local_e0[4] = 0;
                  local_c8 = 0;
                  local_e0[5] = local_e0[1];
                  uStack_c4 = local_e0[1];
                }
                else {
                  puVar4 = local_e0;
                  puVar9 = puVar8;
                  do {
                    puVar10 = puVar9 + 2;
                    uVar3 = puVar9[1];
                    *puVar4 = *puVar9;
                    puVar4[1] = uVar3;
                    puVar4 = puVar4 + 2;
                    puVar9 = puVar10;
                  } while (puVar10 != puVar8 + 8);
                }
                puVar8 = local_e0;
                goto LAB_00060a38;
              }
              if (DAT_000d02f4 == 0x13) {
                FUN_000337a0(3,"DPP: TESTING - no R-Proto Key");
                FUN_00033dac(iVar7);
                uVar1 = 0;
                iVar7 = 0;
              }
              else {
                if (DAT_000d02f4 == 0x43) {
                  FUN_000337a0(3,"DPP: TESTING - invalid R-Proto Key");
                  FUN_00033dac(iVar7);
                  iVar7 = FUN_00033cfc(*(int *)(*(int *)(param_1 + 0xc) + 0x10) << 1);
                  if (iVar7 == 0) goto LAB_000608b0;
                  iVar2 = FUN_00065818(iVar7,*(undefined4 *)(param_1 + 0xc));
                  if (iVar2 < 0) goto LAB_000608de;
                  goto LAB_000609e6;
                }
                if (DAT_000d02f4 == 0x17) {
                  iVar5 = 0;
                  puVar6 = (undefined1 *)0x0;
                  FUN_000337a0(3,"DPP: TESTING - no R-Auth");
                  uVar1 = 0;
                }
                else if (DAT_000d02f4 == 0x10) {
                  FUN_000337a0(3,"DPP: TESTING - no Status");
                  uVar1 = 0xff;
                }
                else if (DAT_000d02f4 == 0x4a) {
                  FUN_000337a0(3,"DPP: TESTING - invalid Status");
                  uVar1 = 0xfe;
                }
                else {
                  if (DAT_000d02f4 != 0x14) {
                    if (DAT_000d02f4 == 0x15) {
                      FUN_000337a0(3,"DPP: TESTING - no I-nonce");
                      local_f4 = 0;
                    }
                    goto LAB_000609e6;
                  }
                  FUN_000337a0(3,"DPP: TESTING - no R-nonce");
                  uVar1 = 0;
                  __dest = (void *)0x0;
                }
              }
            }
            iVar2 = FUN_00060558(param_1,uVar1,iVar7,sVar12,puVar11,puVar8,__dest,local_f4,puVar6,
                                 iVar5,param_1 + 0x2a8);
            if (iVar2 != 0) {
              FUN_00033dac(*(undefined4 *)(param_1 + 0xf4));
              *(int *)(param_1 + 0xf4) = iVar2;
              uVar1 = 0;
              goto LAB_000608b6;
            }
          }
        }
      }
    }
  }
LAB_000608de:
  uVar1 = 0xffffffff;
LAB_000608b6:
  FUN_00033dac(iVar7);
  return uVar1;
}
