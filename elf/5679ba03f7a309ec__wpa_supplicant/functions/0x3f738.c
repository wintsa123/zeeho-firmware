// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0003d998、FUN_00020888、FUN_000252ba、FUN_0003d880，使用字符串 "TDLS: TDLS is prohibited in this BSS - reject…"，并访问全局量 LAB_0003f80e，根据条件分支处理。
// 名称：FUN_0003f738
// 地址：0x3f738
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f738(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  void *pvVar3;
  undefined4 *puVar4;
  code *pcVar5;
  size_t __n;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_28 [8];

  if (*(int *)(param_1 + 0x4d0) != 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x4d4) == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x4c8) != 0) {
    FUN_000204c8(2,"TDLS: TDLS is prohibited in this BSS - reject request to start setup");
    return 0xffffffff;
  }
  iVar1 = FUN_0003d998(param_1 + 0x4c4,param_2,0);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(iVar1 + 0x134) != 0) {
    FUN_000204c8(2,"TDLS: Setup is already in progress with the peer");
    return 0;
  }
  *(undefined4 *)(iVar1 + 8) = 1;
  pcVar5 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x18];
  if ((pcVar5 != (code *)0x0) &&
     (iVar2 = (*pcVar5)(**(undefined4 **)(param_1 + 0x3e4),iVar1 + 0xc,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0
                        ,0,0,0), iVar2 == 0)) {
    *(undefined4 *)(iVar1 + 0x134) = 1;
    if (*(int *)(param_1 + 0x478) == 1) {
      FUN_000204c8(2,"TDLS: No security used on the link");
      *(undefined4 *)(iVar1 + 0xa4) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0x55) = 0;
      *(undefined1 *)(iVar1 + 0x52) = 0x30;
      *(undefined1 *)(iVar1 + 0x56) = 0;
      *(undefined1 *)(iVar1 + 0x57) = 0xf;
      *(undefined1 *)(iVar1 + 0x58) = 0xac;
      *(undefined1 *)(iVar1 + 0x59) = 7;
      *(undefined1 *)(iVar1 + 0x5c) = 0;
      *(undefined1 *)(iVar1 + 0x5d) = 0xf;
      *(undefined1 *)(iVar1 + 0x5e) = 0xac;
      *(undefined1 *)(iVar1 + 0x5f) = 4;
      *(undefined1 *)(iVar1 + 99) = 0xf;
      *(undefined1 *)(iVar1 + 100) = 0xac;
      *(undefined1 *)(iVar1 + 0x65) = 7;
      *(undefined1 *)(iVar1 + 0x66) = 0xc;
      *(undefined1 *)(iVar1 + 0x54) = 1;
      *(undefined1 *)(iVar1 + 0x53) = 0x14;
      *(undefined1 *)(iVar1 + 0x5b) = 0;
      *(undefined1 *)(iVar1 + 0x5a) = 1;
      *(undefined1 *)(iVar1 + 0x61) = 0;
      *(undefined1 *)(iVar1 + 0x60) = 1;
      *(undefined1 *)(iVar1 + 0x62) = 0;
      *(undefined1 *)(iVar1 + 0x67) = 2;
      *(undefined4 *)(iVar1 + 0xa4) = 0x16;
      FUN_00020888(2,"TDLS: RSN IE for TPK handshake",iVar1 + 0x52);
    }
    if (*(int *)(param_1 + 0x478) == 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0xa4) + 0x5b;
    }
    __dest = (void *)FUN_000252ba(iVar2 + 1);
    if (__dest == (void *)0x0) {
LAB_0003f80e:
      FUN_0003d880(param_1,iVar1);
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x478) == 1) {
      pvVar3 = __dest;
    }
    else {
      __n = *(size_t *)(iVar1 + 0xa4);
      iVar8 = (int)__dest + __n;
      memcpy(__dest,(void *)(iVar1 + 0x52),__n);
      *(undefined1 *)((int)__dest + __n) = 0x37;
      puVar6 = (undefined4 *)(iVar1 + 0x12);
      *(undefined1 *)(iVar8 + 1) = 0x52;
      iVar2 = FUN_000250fc(puVar6,0x20);
      if (iVar2 != 0) {
        FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                     "TDLS: Failed to get random data for initiator Nonce");
        free(__dest);
        goto LAB_0003f80e;
      }
      *(undefined4 *)(iVar1 + 300) = 0;
      FUN_00020888(2,"TDLS: Initiator Nonce for TPK handshake",puVar6,0x20);
      puVar4 = (undefined4 *)(iVar8 + 0x34);
      do {
        puVar7 = puVar6 + 1;
        *puVar4 = *puVar6;
        puVar4 = puVar4 + 1;
        puVar6 = puVar7;
      } while (puVar7 != (undefined4 *)(iVar1 + 0x32));
      FUN_00020888(2,"TDLS: FTIE for TPK Handshake M1",iVar8,0x54);
      *(undefined4 *)(iVar1 + 0xfc) = 0xa8c0;
      pvVar3 = (void *)FUN_0003ddc0(iVar8 + 0x54,auStack_28);
      FUN_000204c8(2,"TDLS: TPK lifetime %u seconds",*(undefined4 *)(iVar1 + 0xfc));
    }
    FUN_000204c8(2,
                 "TDLS: Sending TDLS Setup Request / TPK Handshake Message 1 (peer %02x:%02x:%02x:%02x:%02x:%02x)"
                 ,*(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd),
                 *(undefined1 *)(iVar1 + 0xe),*(undefined1 *)(iVar1 + 0xf),
                 *(undefined1 *)(iVar1 + 0x10),*(undefined1 *)(iVar1 + 0x11));
    iVar2 = FUN_0003e0e4(param_1,iVar1 + 0xc,0,1,0,0,*(undefined4 *)(iVar1 + 8),__dest,
                         (int)pvVar3 - (int)__dest);
    free(__dest);
    if (-1 < iVar2) {
      return 0;
    }
    if (iVar2 == -2) {
      return 0xffffffff;
    }
  }
  FUN_0003d8dc(param_1,iVar1);
  return 0xffffffff;
}
