// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、FUN_000b3ec4、FUN_00020888、EVP_PKEY_free、FUN_00032f84，使用字符串 "DPP: Build Authentication Response"，并访问全局量 LAB_000304fc，根据条件分支处理。
// 名称：FUN_000304c0
// 地址：0x304c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000304c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_c4 [4];
  undefined2 local_c0;
  undefined2 local_be;
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [88];

  FUN_000204c8(2,"DPP: Build Authentication Response");
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0xffffffff;
  }
  iVar5 = param_1 + 0x7e;
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
  iVar1 = FUN_000b3ec4(iVar5,uVar4);
  if (iVar1 == 0) {
    FUN_00020888(2,"DPP: R-nonce",iVar5,uVar4);
    EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xe4));
    iVar1 = FUN_00032f84(*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0xe4) = iVar1;
    if ((iVar1 != 0) && (iVar1 = FUN_000b2314(iVar1,0), iVar1 != 0)) {
      iVar3 = param_1 + 0x1d8;
      iVar2 = FUN_000331f8(*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8),iVar3,
                           auStack_c4);
      if (-1 < iVar2) {
        FUN_000208a8(2,"DPP: ECDH shared secret (N.x)",iVar3,*(undefined4 *)(param_1 + 0x18c));
        *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0x18c);
        iVar2 = FUN_00033090(iVar3,*(undefined4 *)(param_1 + 0x18c),param_1 + 0x2a8,
                             *(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
        if (((-1 < iVar2) &&
            (((*(int *)(param_1 + 0x14) == 0 || (*(int *)(param_1 + 0x10) == 0)) ||
             (iVar2 = FUN_00033c04(param_1), -1 < iVar2)))) &&
           (iVar2 = FUN_00033110(param_1), -1 < iVar2)) {
          local_c0 = 0x100b;
          local_be = *(undefined2 *)(*(int *)(param_1 + 0xc) + 4);
          iVar2 = FUN_000338e4(param_1,auStack_bc);
          if (-1 < iVar2) {
            iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
            iVar2 = FUN_000b2ac8(param_1 + 0x2e8,iVar2,&local_c0,iVar2 + 4,0,0,0,auStack_7c);
            if (-1 < iVar2) {
              iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 4) + 0x14;
              FUN_00020888(2,"DPP: {R-auth}ke",auStack_7c,iVar3);
              iVar2 = *(int *)(param_1 + 0x10);
              if (iVar2 != 0) {
                iVar2 = iVar2 + 0xb0;
              }
              iVar5 = FUN_000302a4(param_1,0,iVar1,uVar4,*(int *)(param_1 + 0x14) + 0xb0,iVar2,iVar5
                                   ,param_1 + 0x5e,auStack_7c,iVar3,param_1 + 0x2a8);
              if (iVar5 != 0) {
                FUN_00020f40(*(undefined4 *)(param_1 + 0xf4));
                *(int *)(param_1 + 0xf4) = iVar5;
                uVar4 = 0;
                goto LAB_000304fc;
              }
            }
          }
        }
      }
      uVar4 = 0xffffffff;
      goto LAB_000304fc;
    }
  }
  else {
    FUN_000204c8(5,"DPP: Failed to generate R-nonce");
  }
  uVar4 = 0xffffffff;
  iVar1 = 0;
LAB_000304fc:
  FUN_00020f40(iVar1);
  return uVar4;
}
