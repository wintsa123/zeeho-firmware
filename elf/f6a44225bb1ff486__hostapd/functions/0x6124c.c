// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005c458、FUN_0005cd44、FUN_000342d6、FUN_00063ae0、FUN_0005c340，使用字符串 "DPP: Auto-generated own bootstrapping key inf…"，并访问全局量 LAB_000612e4，根据条件分支处理。
// 名称：FUN_0006124c
// 地址：0x6124c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006124c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5,
                int param_6,undefined4 param_7,undefined2 param_8)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  size_t __n;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  void *__dest;
  bool bVar17;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  int local_b4;
  undefined4 local_b0 [7];
  byte local_91;
  undefined2 local_90;
  short local_8e;
  undefined2 local_8c [20];
  undefined1 local_64 [64];

  iVar2 = FUN_0005c458();
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)(param_3 + 0xfc) == 0) || (iVar3 = FUN_0005cd44(), -1 < iVar3)) {
    *(byte *)(iVar2 + 0x37c) = param_5;
    *(undefined4 *)(iVar2 + 0x368) = 1;
    *(undefined4 *)(iVar2 + 0x36c) = 1;
    uVar7 = *(undefined4 *)(param_3 + 0xf0);
    *(uint *)(iVar2 + 0x380) = (param_5 & 3) >> 1;
    *(int *)(iVar2 + 0x10) = param_3;
    *(int *)(iVar2 + 0x14) = param_4;
    *(undefined4 *)(iVar2 + 0xc) = uVar7;
    if (param_4 == 0) {
      iVar3 = FUN_000342d6(0x100);
      if (iVar3 != 0) {
        iVar8 = *(int *)(iVar2 + 0x10);
        *(undefined4 *)(iVar3 + 0xc) = 0;
        iVar8 = FUN_00063ae0(iVar3,**(undefined4 **)(iVar8 + 0xf0),0,0);
        if ((-1 < iVar8) && (iVar8 = FUN_0005c340(iVar3), -1 < iVar8)) {
          FUN_000337a0(2,"DPP: Auto-generated own bootstrapping key info: URI %s",
                       *(undefined4 *)(iVar3 + 0x10));
          *(int *)(iVar2 + 0x14) = iVar3;
          *(int *)(iVar2 + 0x18) = iVar3;
          goto LAB_000612e4;
        }
        FUN_0005bcb0(iVar3);
        iVar3 = 0;
        goto LAB_000612b6;
      }
      goto LAB_000612c8;
    }
LAB_000612e4:
    iVar3 = FUN_0005c148(iVar2,param_6,param_7,param_8);
    if (iVar3 < 0) goto LAB_000612c8;
    __dest = (void *)(iVar2 + 0x5e);
    if (DAT_000d02f8 == 0) {
      __n = *(size_t *)(*(int *)(iVar2 + 0xc) + 0xc);
      iVar3 = FUN_00077f5c(__dest,__n);
      if (iVar3 != 0) {
        FUN_000337a0(5,"DPP: Failed to generate I-nonce");
        iVar3 = 0;
        goto LAB_000612b6;
      }
    }
    else {
      FUN_000337a0(3,"DPP: TESTING - override I-nonce");
      __n = DAT_000d02f8;
      memcpy(__dest,&DAT_000d04f0,DAT_000d02f8);
    }
    FUN_000337d8(2,"DPP: I-nonce",__dest,__n);
    if (DAT_000d02fc == 0) {
      uVar7 = FUN_00063714(*(undefined4 *)(iVar2 + 0xc));
    }
    else {
      FUN_000337a0(3,"DPP: TESTING - override protocol key");
      uVar7 = FUN_00063748(local_64,&DAT_000d0510,DAT_000d02fc);
    }
    *(undefined4 *)(iVar2 + 0xe4) = uVar7;
    if ((*(int *)(iVar2 + 0xe4) == 0) ||
       (iVar3 = FUN_000763b0(*(int *)(iVar2 + 0xe4),0), iVar3 == 0)) goto LAB_000612c8;
    iVar9 = iVar2 + 400;
    iVar8 = FUN_00063988(*(undefined4 *)(iVar2 + 0xe4),
                         *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0xac),iVar9,&local_c4);
    if (-1 < iVar8) {
      *(undefined4 *)(iVar2 + 0x18c) = local_c4;
      FUN_0003380c(2,"DPP: ECDH shared secret (M.x)",iVar9);
      *(undefined4 *)(iVar2 + 0x1d4) = *(undefined4 *)(iVar2 + 0x18c);
      iVar8 = FUN_000637a0(iVar9,*(undefined4 *)(iVar2 + 0x18c),iVar2 + 0x268,
                           *(undefined4 *)(*(int *)(iVar2 + 0xc) + 4));
      if (-1 < iVar8) {
        iVar8 = *(int *)(iVar2 + 0x10);
        iVar9 = *(int *)(iVar2 + 0x14);
        puVar11 = (undefined4 *)(iVar8 + 0xb0);
        puVar16 = (undefined4 *)(iVar9 + 0xb0);
        if (DAT_000d02f4 == 10) {
          FUN_000337a0(3,"DPP: TESTING - no R-Bootstrap Key Hash");
          puVar11 = (undefined4 *)0x0;
LAB_000613be:
          if (param_6 == 0) {
LAB_000613de:
            param_6 = 0;
LAB_000613e2:
            iVar8 = *(int *)(iVar3 + 4) + 0x89;
            if (param_6 == 0) goto LAB_000613ee;
          }
          else {
LAB_000613c4:
            if ((*(int *)(iVar2 + 0x178) == 1) && (*(int *)(iVar2 + 0x100) == param_6)) {
              if (iVar3 == 0) {
                param_6 = 0;
                goto LAB_000614d4;
              }
              goto LAB_000613de;
            }
            if (iVar3 != 0) goto LAB_000613e2;
            iVar8 = 0x89;
          }
          iVar8 = iVar8 + 6;
        }
        else {
          if (DAT_000d02f4 == 0x44) {
            FUN_000337a0(3,"DPP: TESTING - invalid R-Bootstrap Key Hash");
            puVar6 = local_b0;
            do {
              puVar12 = puVar11 + 2;
              uVar7 = puVar11[1];
              *puVar6 = *puVar11;
              puVar6[1] = uVar7;
              puVar6 = puVar6 + 2;
              puVar11 = puVar12;
            } while (puVar12 != (undefined4 *)(iVar8 + 0xd0));
            puVar11 = local_b0;
            local_91 = local_91 ^ 1;
            goto LAB_000613be;
          }
          if (DAT_000d02f4 == 0xb) {
            FUN_000337a0(3,"DPP: TESTING - no I-Bootstrap Key Hash");
            puVar16 = (undefined4 *)0x0;
            goto LAB_000613be;
          }
          if (DAT_000d02f4 == 0x45) {
            FUN_000337a0(3,"DPP: TESTING - invalid I-Bootstrap Key Hash");
            puVar6 = local_b0;
            do {
              puVar12 = puVar16 + 2;
              uVar7 = puVar16[1];
              *puVar6 = *puVar16;
              puVar6[1] = uVar7;
              puVar6 = puVar6 + 2;
              puVar16 = puVar12;
            } while (puVar12 != (undefined4 *)(iVar9 + 0xd0));
            puVar16 = local_b0;
            local_91 = local_91 ^ 1;
            goto LAB_000613be;
          }
          if (DAT_000d02f4 != 0xc) {
            if (DAT_000d02f4 == 0x42) {
              FUN_000337a0(3,"DPP: TESTING - invalid I-Proto Key");
              FUN_00033dac(iVar3);
              iVar3 = FUN_00033cfc(*(int *)(*(int *)(iVar2 + 0xc) + 0x10) << 1);
              if (iVar3 == 0) goto LAB_000612c8;
              iVar8 = FUN_00065818(iVar3,*(undefined4 *)(iVar2 + 0xc));
              if (iVar8 < 0) goto LAB_000612b6;
            }
            goto LAB_000613be;
          }
          FUN_000337a0(3,"DPP: TESTING - no I-Proto Key");
          FUN_00033dac(iVar3);
          iVar3 = 0;
          if (param_6 != 0) goto LAB_000613c4;
LAB_000614d4:
          iVar8 = 0x89;
        }
LAB_000613ee:
        if (DAT_000d02f4 == 1) {
          iVar8 = iVar8 + 10;
        }
        else {
          iVar8 = iVar8 + 5;
        }
        iVar8 = FUN_0005bba0(0,iVar8);
        if (iVar8 == 0) {
          *(undefined4 *)(iVar2 + 0xf0) = 0;
        }
        else {
          iVar9 = FUN_00033de6(iVar8,0);
          FUN_0005c114(iVar8,puVar11);
          FUN_00060206(iVar8,puVar16);
          if (iVar3 != 0) {
            FUN_000601dc(iVar8,0x1003);
            FUN_000601dc(iVar8,*(undefined2 *)(iVar3 + 4));
            if (*(int *)(iVar3 + 8) != 0) {
              FUN_000601ee(iVar8,*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
            }
          }
          if (param_6 == 0) {
LAB_000615f2:
            if (1 < DAT_000d01c4) {
              FUN_000601dc(iVar8,0x1019);
              FUN_000601dc(iVar8,1);
              uVar1 = (undefined1)DAT_000d01c4;
              puVar5 = (undefined1 *)FUN_00033de6(iVar8,1);
              *puVar5 = uVar1;
            }
            if (DAT_000d02f4 == 0xf) {
              FUN_000337a0(3,"DPP: TESTING - no Wrapped Data");
            }
            else {
              if (DAT_000d02f4 == 0xd) {
                FUN_000337a0(3,"DPP: TESTING - no I-nonce");
                puVar10 = &local_90;
              }
              else {
                local_8e = (short)__n;
                if (DAT_000d02f4 == 0x51) {
                  __n = __n - 1;
                  FUN_000337a0(3,"DPP: TESTING - invalid I-nonce");
                  local_8e = local_8e + -1;
                }
                local_90 = 0x1005;
                memcpy(local_8c,__dest,__n);
                puVar10 = (undefined2 *)((int)local_8c + __n);
              }
              if (DAT_000d02f4 == 0xe) {
                FUN_000337a0(3,"DPP: TESTING - no I-capab");
                puVar15 = puVar10;
              }
              else {
                *(undefined1 *)((int)puVar10 + 1) = 0x10;
                *(undefined1 *)((int)puVar10 + 3) = 0;
                bVar17 = DAT_000d02f4 == 8;
                *(undefined1 *)puVar10 = 6;
                *(undefined1 *)(puVar10 + 1) = 1;
                puVar15 = (undefined2 *)((int)puVar10 + 5);
                *(undefined1 *)(iVar2 + 0xde) = *(undefined1 *)(iVar2 + 0x37c);
                *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(iVar2 + 0x37c);
                if (bVar17) {
                  FUN_000337a0(3,"DPP: TESTING - zero I-capabilities");
                  *(undefined1 *)(puVar10 + 2) = 0;
                }
              }
              iVar4 = FUN_00033de6(iVar8,0);
              local_c0 = *(int *)(iVar8 + 8) + 2;
              local_b8 = 6;
              iVar13 = (int)puVar15 - (int)&local_90;
              FUN_000337d8(2,"DDP: AES-SIV AD[0]");
              local_b4 = iVar4 - iVar9;
              local_bc = iVar9;
              FUN_000337d8(2,"DDP: AES-SIV AD[1]",iVar9);
              FUN_000337d8(2,"DPP: AES-SIV cleartext",&local_90,iVar13);
              iVar9 = FUN_00076b64(iVar2 + 0x268,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 4),
                                   &local_90,iVar13,2,&local_c0,&local_b8,local_64);
              if (iVar9 < 0) goto LAB_0006156c;
              uVar14 = iVar13 + 0x10;
              FUN_000337d8(2,"DPP: AES-SIV ciphertext",local_64,uVar14);
              FUN_000601dc(iVar8,0x1004);
              FUN_000601dc(iVar8,uVar14 & 0xffff);
              FUN_000601ee(iVar8,local_64,uVar14);
              if (DAT_000d02f4 == 1) {
                FUN_000337a0(3,"DPP: TESTING - attr after Wrapped Data");
                FUN_0005c0e0(iVar8,0);
              }
            }
            FUN_0006023c("DPP: Authentication Request frame attributes",iVar8);
            *(int *)(iVar2 + 0xf0) = iVar8;
            goto LAB_0006163c;
          }
          iVar4 = FUN_00035054(param_6,0,0,&local_90,local_64);
          if (iVar4 != 5) {
            FUN_000601dc(iVar8,0x1018);
            FUN_000601dc(iVar8,2);
            uVar1 = (undefined1)local_90;
            puVar5 = (undefined1 *)FUN_00033de6(iVar8,1);
            *puVar5 = uVar1;
            puVar5 = (undefined1 *)FUN_00033de6(iVar8,1);
            *puVar5 = local_64[0];
            goto LAB_000615f2;
          }
          FUN_000337a0(3,"DPP: Unsupported negotiation frequency request: %d",param_6);
LAB_0006156c:
          FUN_00033dac(iVar8);
          *(undefined4 *)(iVar2 + 0xf0) = 0;
        }
      }
    }
  }
  else {
LAB_000612c8:
    iVar3 = 0;
  }
LAB_000612b6:
  FUN_0005cec4(iVar2);
  iVar2 = 0;
LAB_0006163c:
  FUN_00033dac(iVar3);
  return iVar2;
}
