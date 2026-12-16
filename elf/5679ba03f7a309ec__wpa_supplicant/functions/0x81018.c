// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、MKA、FUN_000252ba、memcpy、FUN_00020888，使用字符串 "PSK"，并访问全局量 DAT_0012769c，根据条件分支处理。
// 名称：FUN_00081018
// 地址：0x81018
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00081018(char *param_1,void *param_2,void *param_3,int param_4,int param_5,char param_6)

{
  char cVar1;
  void *pvVar2;
  time_t tVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined *puVar7;
  char *pcVar8;
  uint extraout_r1;
  int extraout_r2;
  int iVar9;
  size_t sVar10;
  char *pcVar11;
  uint extraout_r3;
  uint uVar12;
  void *pvVar13;

  if (param_5 == 0) {
    pcVar11 = "PSK";
  }
  else {
    pcVar11 = "EAP";
    if (param_5 != 1) {
      pcVar11 = "?";
    }
  }
  puVar7 = &DAT_0012769c;
  if (param_6 == '\0') {
    puVar7 = &DAT_001276a0;
  }
  pvVar2 = param_2;
  pvVar13 = param_3;
  FUN_000204c8(2,"KaY: Create MKA (ifname=%s mode=%s authenticator=%s)",param_1 + 0x56,pcVar11,
               puVar7,param_2,param_3);
  if (((param_1 == (char *)0x0) || (param_2 == (void *)0x0)) || (param_3 == (void *)0x0)) {
    pcVar11 = "KaY: ckn or cak is null";
    iVar9 = extraout_r2;
    uVar12 = extraout_r3;
  }
  else {
    iVar9 = *(int *)((int)param_3 + 0x20);
    if ((iVar9 != 0x10) && (iVar9 != 0x20)) {
      FUN_000204c8(5,"KaY: Unexpected CAK length %u");
      return (void *)0x0;
    }
    uVar12 = *(uint *)((int)param_2 + 0x20);
    if (uVar12 < 0x21) {
      if (*param_1 == '\0') {
        FUN_000204c8(5,"KaY: Now is at disable state",iVar9,uVar12,puVar7,pvVar2,pvVar13);
        return (void *)0x0;
      }
      pvVar2 = (void *)FUN_000252ba(0x13c);
      if (pvVar2 == (void *)0x0) {
        FUN_000204c8(5,"KaY-%s: out of memory","ieee802_1x_kay_create_mka");
        return (void *)0x0;
      }
      sVar10 = *(size_t *)((int)param_2 + 0x20);
      pvVar13 = (void *)((int)pvVar2 + 0x24);
      *(size_t *)((int)pvVar2 + 0x20) = sVar10;
      memcpy(pvVar2,param_2,sVar10);
      FUN_00020888(2,"KaY: CKN",pvVar2,*(undefined4 *)((int)pvVar2 + 0x20));
      sVar10 = *(size_t *)((int)param_3 + 0x20);
      *(size_t *)((int)pvVar2 + 0x44) = sVar10;
      memcpy(pvVar13,param_3,sVar10);
      FUN_000208a8(2,"KaY: CAK",pvVar13,*(undefined4 *)((int)pvVar2 + 0x44));
      if (param_4 != 0) {
        tVar3 = time((time_t *)0x0);
        *(time_t *)((int)pvVar2 + 0x120) = tVar3 + param_4;
      }
      if (param_5 == 1) {
        if (param_6 == '\0') {
          *(undefined1 *)((int)pvVar2 + 0xdf) = 0;
          *(undefined2 *)((int)pvVar2 + 0xe0) = 0;
        }
        else {
          *(undefined1 *)((int)pvVar2 + 0xdf) = 1;
          *(undefined1 *)((int)pvVar2 + 0x54) = 1;
          *(undefined2 *)((int)pvVar2 + 0xe0) = 0x101;
          *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 5);
          *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_1 + 9);
          param_1[0x16] = param_1[0xd];
        }
        *(undefined1 *)((int)pvVar2 + 0xe2) = 1;
      }
      else {
        *(undefined1 *)((int)pvVar2 + 0xdf) = 1;
        *(undefined2 *)((int)pvVar2 + 0xe0) = 0x100;
        *(undefined1 *)((int)pvVar2 + 0xe2) = 0;
      }
      *(undefined4 *)((int)pvVar2 + 0x48) = 0;
      *(undefined4 *)((int)pvVar2 + 0x50) = 0;
      if (*(char *)((int)pvVar2 + 0xdf) != '\0') {
        *(undefined1 *)((int)pvVar2 + 0x54) = 1;
      }
      *(int *)((int)pvVar2 + 0x58) = (int)pvVar2 + 0x58;
      *(int *)((int)pvVar2 + 0x5c) = (int)pvVar2 + 0x58;
      *(undefined4 *)((int)pvVar2 + 0x134) = 0;
      *(char **)((int)pvVar2 + 0x138) = param_1;
      *(int *)((int)pvVar2 + 0x60) = (int)pvVar2 + 0x60;
      *(int *)((int)pvVar2 + 100) = (int)pvVar2 + 0x60;
      iVar9 = FUN_0007f132(pvVar2);
      if (iVar9 != 0) {
        uVar4 = FUN_0007ef92((int)pvVar2 + 0xf8);
        FUN_000204c8(2,"KaY: Selected random MI: %s",uVar4);
        *(int *)((int)pvVar2 + 0xe4) = (int)pvVar2 + 0xe4;
        *(int *)((int)pvVar2 + 0xe8) = (int)pvVar2 + 0xe4;
        *(undefined1 *)((int)pvVar2 + 0xca) = 0;
        *(undefined1 *)((int)pvVar2 + 0xc9) = 0;
        *(undefined1 *)((int)pvVar2 + 0xde) = 0;
        *(undefined1 *)((int)pvVar2 + 0xdd) = 0;
        *(undefined2 *)((int)pvVar2 + 0x128) = 0;
        *(undefined1 *)((int)pvVar2 + 0x12a) = 0;
        *(undefined4 *)((int)pvVar2 + 0x130) = 0;
        *(int *)((int)pvVar2 + 0xec) = (int)pvVar2 + 0xec;
        *(int *)((int)pvVar2 + 0xf0) = (int)pvVar2 + 0xec;
        puVar5 = (undefined4 *)FUN_000252ba(0x28);
        if (puVar5 == (undefined4 *)0x0) {
          pcVar11 = "ieee802_1x_kay_init_transmit_sc";
          uVar4 = 5;
          pcVar8 = "%s: out of memory";
        }
        else {
          *puVar5 = *(undefined4 *)(param_1 + 5);
          puVar5[1] = *(undefined4 *)(param_1 + 9);
          FUN_00024f7a();
          *(undefined1 *)(puVar5 + 2) = 0;
          *(undefined2 *)(puVar5 + 5) = 0;
          puVar5[8] = puVar5 + 8;
          puVar5[9] = puVar5 + 8;
          pcVar11 = (char *)FUN_0007f1c4(puVar5);
          pcVar8 = "KaY: Create transmit SC - SCI: %s";
          uVar4 = 2;
        }
        FUN_000204c8(uVar4,pcVar8,pcVar11);
        cVar1 = param_1[0x1d];
        *(undefined4 **)((int)pvVar2 + 0xf4) = puVar5;
        FUN_00082198(param_1,cVar1);
        FUN_00082210(param_1,param_1[0x1f],*(undefined4 *)(param_1 + 0x20));
        iVar9 = FUN_00082578(param_1,*(undefined4 *)((int)pvVar2 + 0xf4));
        if (iVar9 == 0) {
          iVar9 = *(int *)(param_1 + 0x6c);
          uVar4 = *(undefined4 *)((int)pvVar2 + 0x44);
          *(undefined4 *)((int)pvVar2 + 0x90) = uVar4;
          iVar9 = (**(code **)(&DAT_00128d04 + iVar9 * 0x1c))
                            (pvVar13,uVar4,pvVar2,*(undefined4 *)((int)pvVar2 + 0x20),
                             (int)pvVar2 + 0x70,uVar4);
          if (iVar9 == 0) {
            FUN_000208a8(2,"KaY: Derived KEK",(int)pvVar2 + 0x70,*(undefined4 *)((int)pvVar2 + 0x90)
                        );
            iVar9 = *(int *)(param_1 + 0x6c);
            uVar4 = *(undefined4 *)((int)pvVar2 + 0x44);
            *(undefined4 *)((int)pvVar2 + 0xb4) = uVar4;
            iVar9 = (**(code **)(&DAT_00128d08 + iVar9 * 0x1c))
                              (pvVar13,uVar4,pvVar2,*(undefined4 *)((int)pvVar2 + 0x20),
                               (int)pvVar2 + 0x94,uVar4);
            if (iVar9 == 0) {
              FUN_000208a8(2,"KaY: Derived ICK",(int)pvVar2 + 0x94,
                           *(undefined4 *)((int)pvVar2 + 0xb4));
              iVar9 = *(int *)(param_1 + 0x90);
              *(int *)((int)pvVar2 + 0x68) = iVar9;
              *(char **)((int)pvVar2 + 0x6c) = param_1 + 0x90;
              *(int *)(iVar9 + 4) = (int)pvVar2 + 0x68;
              *(int *)(param_1 + 0x90) = (int)pvVar2 + 0x68;
              lVar6 = random();
              FUN_000ebfbc(lVar6,*(int *)(param_1 + 0x2c) * 1000);
              FUN_000256e6(0,extraout_r1,0x8169d,pvVar2,0);
              if (param_5 != 0) {
                tVar3 = time((time_t *)0x0);
                *(uint *)((int)pvVar2 + 0x124) = tVar3 + extraout_r1 / 1000000 + 6;
              }
              *(int *)((int)pvVar2 + 0x4c) = param_5;
              return pvVar2;
            }
            pcVar11 = "KaY: ICK derivation failed";
          }
          else {
            pcVar11 = "KaY: KEK derivation failed";
          }
          FUN_000204c8(5,pcVar11);
        }
      }
      free(*(void **)((int)pvVar2 + 0xf4));
      free(pvVar2);
      return (void *)0x0;
    }
    pcVar11 = "KaY: CKN is out of range (>32 bytes)";
  }
  FUN_000204c8(5,pcVar11,iVar9,uVar12,puVar7,pvVar2,pvVar13);
  return (void *)0x0;
}
