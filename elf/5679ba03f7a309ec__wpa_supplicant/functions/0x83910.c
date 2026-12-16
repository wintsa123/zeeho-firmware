// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、malloc、memcpy、FUN_00082f50，使用字符串 "EAPOL: Workaround - fix EAPOL payload length …"，并访问全局量 LAB_00083a10，根据条件分支处理。
// 名称：FUN_00083910
// 地址：0x83910
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00083910(int param_1,undefined4 *param_2,byte *param_3,uint param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  code *pcVar9;
  size_t __size;
  uint uVar10;

  if (param_1 == 0) {
    return 0;
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  if (param_4 < 4) {
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    return 0;
  }
  *(uint *)(param_1 + 0x88) = (uint)*param_3;
  *(undefined4 *)(param_1 + 0x8c) = *param_2;
  uVar4 = param_4 - 4;
  *(undefined2 *)(param_1 + 0x90) = *(undefined2 *)(param_2 + 1);
  uVar7 = (*(ushort *)(param_3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 2) >> 8);
  if (uVar4 < uVar7) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    return 0;
  }
  uVar8 = 0;
  if ((((*(int *)(param_1 + 0xd8) != 0) && (uVar8 = *(uint *)(param_1 + 0xcc), uVar8 != 0)) &&
      (uVar7 < uVar4)) &&
     (((uVar8 = (uint)param_3[1], uVar8 == 0 && (4 < uVar4)) &&
      ((uVar10 = (*(ushort *)(param_3 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 6) >> 8),
       uVar7 < uVar10 && (uVar10 <= uVar4)))))) {
    FUN_000204c8(2,"EAPOL: Workaround - fix EAPOL payload length based on EAP header: %d -> %d",
                 uVar7,uVar10,param_4);
    uVar8 = extraout_r3;
    uVar7 = uVar10;
  }
  bVar6 = param_3[1];
  if (bVar6 == 3) {
    if (0x2b < uVar7) {
      bVar6 = param_3[4];
      if ((bVar6 == 0xfe) || (bVar6 == 2)) {
        FUN_000204c8(2,"EAPOL: Ignoring WPA EAPOL-Key frame in EAPOL state machines");
        return 0;
      }
      if (bVar6 == 1) {
        __size = uVar7 + 4;
        free(*(void **)(param_1 + 0xa0));
        pvVar2 = malloc(__size);
        *(void **)(param_1 + 0xa0) = pvVar2;
        if (pvVar2 == (void *)0x0) {
          return 1;
        }
        FUN_000204c8(2,"EAPOL: Received EAPOL-Key frame");
        memcpy(*(void **)(param_1 + 0xa0),param_3,__size);
        *(size_t *)(param_1 + 0xa4) = __size;
        *(undefined1 *)(param_1 + 0x54) = 1;
        goto LAB_00083a10;
      }
      pcVar5 = "EAPOL: Ignored unknown EAPOL-Key type %d";
      uVar3 = 2;
      goto LAB_00083a3e;
    }
    pcVar5 = "EAPOL: Too short EAPOL-Key frame received";
  }
  else {
    if (bVar6 == 5) {
      pcVar5 = "EAPOL type %d will be handled by MKA";
      uVar3 = 0;
      bVar6 = 5;
LAB_00083a3e:
      FUN_000204c8(uVar3,pcVar5,bVar6);
      return 1;
    }
    if (bVar6 != 0) {
      FUN_000204c8(2,"EAPOL: Received unknown EAPOL type %d");
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      return 1;
    }
    if (((*(int *)(param_1 + 0xcc) == 0) || (uVar7 < 4)) || (param_3[4] != 10)) {
      if (*(char *)(param_1 + 0xe4) != '\0') {
        FUN_000204c8(2,"RSN: Authenticator did not accept PMKID, doing full EAP authentication",0,
                     *(char *)(param_1 + 0xe4),param_4);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0x30) = 3;
        FUN_00082f50(param_1);
        *(undefined4 *)(param_1 + 8) = 3;
        FUN_00082fbc(param_1);
        pcVar9 = (code *)(*(undefined4 **)(param_1 + 0xdc))[0xc];
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(**(undefined4 **)(param_1 + 0xdc));
        }
      }
      FUN_00020f40(*(undefined4 *)(param_1 + 0xa8));
      iVar1 = FUN_00020fe8(param_3 + 4,uVar7);
      *(int *)(param_1 + 0xa8) = iVar1;
      if (iVar1 == 0) {
        return 1;
      }
      FUN_000204c8(2,"EAPOL: Received EAP-Packet frame");
      *(undefined1 *)(param_1 + 0x15) = 1;
LAB_00083a10:
      FUN_0008310c(param_1);
      return 1;
    }
    pcVar5 = "EAPOL: Ignore EAP packet with unknown code 10";
    uVar8 = 10;
  }
  FUN_000204c8(2,pcVar5,bVar6,uVar8,param_4);
  return 1;
}
