// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074348、FUN_00020888、FUN_000b10c2、FUN_000b1116、FUN_00021044，使用字符串 "WPS: Own DH private key not available"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000743e8
// 地址：0x743e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000743e8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined4 local_68 [12];
  undefined4 local_38 [8];

  if (*(int *)(param_1 + 0xd8) == 0) {
    pcVar3 = "WPS: Own DH private key not available";
  }
  else {
    piVar1 = (int *)(param_1 + 0xdc);
    if (*(int *)(param_1 + 4) == 0) {
      piVar1 = (int *)(param_1 + 0xe0);
    }
    iVar6 = *piVar1;
    if (iVar6 == 0) {
      pcVar3 = "WPS: Peer DH public key not available";
    }
    else {
      FUN_00074348(2,"WPS: DH Private Key");
      FUN_00020888(2,"WPS: DH peer Public Key",*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4)
                  );
      uVar2 = FUN_000b10c2(*(undefined4 *)(param_1 + 0x2a0),iVar6,*(undefined4 *)(param_1 + 0xd8));
      FUN_000b1116(*(undefined4 *)(param_1 + 0x2a0));
      *(undefined4 *)(param_1 + 0x2a0) = 0;
      iVar6 = FUN_00021044(uVar2,0xc0);
      if (iVar6 != 0) {
        FUN_00020f5e(*(undefined4 *)(param_1 + 0xd8));
        *(undefined4 *)(param_1 + 0xd8) = 0;
        FUN_00074348(2,"WPS: DH shared key",iVar6);
        local_c0 = *(int *)(iVar6 + 8);
        local_b4 = *(undefined4 *)(iVar6 + 4);
        FUN_000b07ba(1,&local_c0,&local_b4,auStack_a8);
        FUN_000208a8(2,"WPS: DHKey",auStack_a8);
        FUN_00020f5e(iVar6);
        local_c0 = param_1 + 0x36;
        local_bc = param_1 + 0x30;
        local_b4 = 0x10;
        local_b0 = 6;
        local_b8 = param_1 + 0x46;
        local_ac = 0x10;
        puVar5 = local_68;
        FUN_000b12a8(auStack_a8,0x20,3,&local_c0,&local_b4,auStack_88);
        FUN_000208a8(2,"WPS: KDK",auStack_88,0x20);
        FUN_00074356(auStack_88,0,0,"Wi-Fi Easy and Secure Key Derivation",puVar5,0x50);
        puVar7 = local_68 + 8;
        puVar8 = (undefined4 *)(param_1 + 0xe4);
        do {
          uVar2 = *puVar5;
          uVar4 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar8 = uVar2;
          puVar8[1] = uVar4;
          puVar8 = puVar8 + 2;
        } while (puVar5 != puVar7);
        puVar5 = local_38;
        puVar8 = (undefined4 *)(param_1 + 0x104);
        do {
          uVar2 = *puVar7;
          uVar4 = puVar7[1];
          puVar7 = puVar7 + 2;
          *puVar8 = uVar2;
          puVar8[1] = uVar4;
          puVar8 = puVar8 + 2;
        } while (puVar7 != puVar5);
        puVar7 = (undefined4 *)(param_1 + 0x114);
        do {
          uVar2 = *puVar5;
          uVar4 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar7 = uVar2;
          puVar7[1] = uVar4;
          puVar7 = puVar7 + 2;
        } while (puVar5 != local_38 + 8);
        FUN_000208a8(2,"WPS: AuthKey",(undefined4 *)(param_1 + 0xe4),0x20);
        FUN_000208a8(2,"WPS: KeyWrapKey",(undefined4 *)(param_1 + 0x104),0x10);
        FUN_000208a8(2,"WPS: EMSK",(undefined4 *)(param_1 + 0x114),0x20);
        return 0;
      }
      pcVar3 = "WPS: Failed to derive DH shared key";
    }
  }
  FUN_000204c8(2,pcVar3);
  return 0xffffffff;
}
