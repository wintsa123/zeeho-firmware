// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0005bbee、FUN_000659ec、FUN_000337d8、malloc，使用字符串 "DPP: TESTING - stop at PKEX CR Response"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_00066870
// 地址：0x66870
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00066870(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s1;
  uint uVar4;
  int iVar5;
  void *__ptr;
  undefined4 uVar6;
  size_t __size;
  int iVar7;
  bool bVar8;
  undefined1 local_d7;
  ushort local_d6;
  ushort local_d4;
  ushort local_d2;
  undefined4 local_d0;
  int local_cc;
  undefined1 *local_c8;
  uint local_bc [4];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [72];

  local_d2 = 0;
  iVar7 = *(int *)(param_1[2] + 0xf0);
  if (DAT_000d02f4 == 0x56) {
    FUN_000337a0(3,"DPP: TESTING - stop at PKEX CR Response");
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 4;
  }
  else if ((((*(byte *)(param_1 + 1) & 6) == 2) && ((uint)param_1[0x3e] < 5)) &&
          ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0)) {
    iVar1 = FUN_0005bbee(param_3,param_4,0x1004,&local_d6);
    if ((iVar1 == 0) || (local_d6 < 0x10)) {
      FUN_000659ec(*param_1,"Missing or invalid required Wrapped Data attribute");
    }
    else {
      FUN_000337d8(2,"DPP: AES-SIV ciphertext",iVar1);
      __size = local_d6 - 0x10;
      __ptr = malloc(__size);
      if (__ptr != (void *)0x0) {
        local_c8 = &local_d7;
        local_d7 = 1;
        local_bc[1] = 1;
        local_bc[0] = 6;
        local_cc = param_2;
        FUN_000337d8(2,"DDP: AES-SIV AD[0]",param_2);
        FUN_000337d8(2,"DDP: AES-SIV AD[1]",local_c8,local_bc[1]);
        iVar1 = FUN_00076c2a(param_1 + 0x2b,*(undefined4 *)(iVar7 + 4),iVar1,local_d6,2,&local_cc,
                             local_bc,__ptr);
        if (iVar1 < 0) {
          FUN_000659ec(*param_1,"AES-SIV decryption failed - possible PKEX code mismatch");
          param_1[0x3e] = param_1[0x3e] + 1;
LAB_00066988:
          iVar1 = 0;
          iVar5 = 0;
          iVar2 = iVar1;
        }
        else {
          FUN_000337d8(2,"DPP: AES-SIV cleartext",__ptr,__size);
          iVar1 = FUN_0005bc26(__ptr,__size);
          if (iVar1 < 0) {
            FUN_000659ec(*param_1,"Invalid attribute in unwrapped data");
            goto LAB_00066988;
          }
          iVar1 = FUN_0005bbee(__ptr,__size,0x100f,&local_d4);
          if ((iVar1 == 0) || ((uint)local_d4 != *(int *)(iVar7 + 0x10) * 2)) {
            FUN_000659ec(*param_1,"No valid peer bootstrapping key found");
            goto LAB_00066988;
          }
          iVar1 = FUN_000636e0(param_1[8],iVar1);
          param_1[0x3b] = iVar1;
          if (iVar1 == 0) {
            FUN_000659ec(*param_1,"Peer bootstrapping key is invalid");
            iVar1 = 0;
            iVar5 = 0;
            iVar2 = 0;
          }
          else {
            FUN_00063518("DPP: Peer bootstrap public key",iVar1);
            iVar1 = FUN_00063988(param_1[8],param_1[0x3b],auStack_6c,&local_d0);
            if (iVar1 < 0) goto LAB_00066988;
            FUN_0003380c(2,"DPP: ECDH shared secret (L.x)",auStack_6c,local_d0);
            iVar5 = FUN_000763b0(param_1[0x3b],0);
            iVar2 = FUN_000763b0(param_1[8],0);
            iVar1 = FUN_000763b0(param_1[9],0);
            if (((iVar5 != 0) && (iVar2 != 0)) && (iVar1 != 0)) {
              bVar8 = -1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c);
              if (bVar8) {
                local_cc = (int)param_1 + 0x12;
                local_bc[0] = 6;
              }
              uVar4 = (uint)bVar8;
              local_bc[uVar4 - 4] = *(uint *)(iVar5 + 8);
              local_bc[uVar4] = *(uint *)(iVar5 + 4) >> 1;
              local_bc[uVar4 - 3] = *(uint *)(iVar2 + 8);
              local_bc[uVar4 + 1] = *(uint *)(iVar2 + 4) >> 1;
              local_bc[uVar4 - 2] = *(uint *)(iVar1 + 8);
              local_bc[uVar4 + 2] = *(uint *)(iVar1 + 4) >> 1;
              iVar3 = FUN_000635ce(*(undefined4 *)(iVar7 + 4),auStack_6c,local_d0,uVar4 + 3,
                                   &local_cc,local_bc,auStack_ac);
              if (-1 < iVar3) {
                __s1 = (void *)FUN_0005bbee(__ptr,__size,0x100b,&local_d2);
                if (((__s1 != (void *)0x0) && ((uint)local_d2 == *(uint *)(iVar7 + 4))) &&
                   (iVar3 = memcmp(__s1,auStack_ac,(uint)local_d2), iVar3 == 0)) {
                  FUN_000337a0(2,"DPP: Valid v (R-Auth tag) received");
                  uVar6 = 0;
                  goto LAB_000668ac;
                }
                FUN_000659ec(*param_1,"No valid v (R-Auth tag) found");
                FUN_000337d8(2,"DPP: Calculated v\'",auStack_ac,*(undefined4 *)(iVar7 + 4));
                FUN_000337d8(2,"DPP: Received v",__s1,local_d2);
                param_1[0x3e] = param_1[0x3e] + 1;
              }
            }
          }
        }
        uVar6 = 0xffffffff;
        goto LAB_000668ac;
      }
    }
  }
  iVar1 = 0;
  iVar5 = 0;
  uVar6 = 0xffffffff;
  __ptr = (void *)0x0;
  iVar2 = iVar1;
LAB_000668ac:
  FUN_00033dac(iVar5);
  FUN_00033dac(iVar2);
  FUN_00033dac(iVar1);
  free(__ptr);
  return uVar6;
}
