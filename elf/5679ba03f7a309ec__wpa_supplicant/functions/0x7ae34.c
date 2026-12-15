// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000c5784、FUN_0007c228、FUN_000204c8、Length，使用字符串 "EAP-IKEV2: The message should have included i…"，并访问全局量 LAB_0007ae50，根据条件分支处理。
// 名称：FUN_0007ae34
// 地址：0x7ae34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ae34(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  uint *__src;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  uint *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte bVar9;
  size_t sVar10;
  int local_3c;
  int local_38;
  int iStack_34;
  uint *local_30;
  undefined4 local_2c;

  __src = (uint *)FUN_000c5680(0,0x31,param_4,&local_3c);
  if (__src == (uint *)0x0) goto LAB_0007ae50;
  uVar1 = FUN_000c5784(param_4);
  puVar7 = (undefined1 *)((int)__src + local_3c);
  if (local_3c == 0) {
    bVar9 = 0;
  }
  else {
    bVar9 = (byte)*__src;
    __src = (uint *)((int)__src + 1);
  }
  if ((bVar9 & 0x20) == 0) {
    if ((*(int *)(param_2 + 0x2b4) == 0) || (*(int *)(param_2 + 0x2a0) == 2 && local_3c == 0))
    goto LAB_0007ae9c;
    pcVar5 = "EAP-IKEV2: The message should have included integrity checksum";
    uVar1 = 3;
  }
  else {
    iVar2 = FUN_0007c228(*(undefined4 *)(param_2 + 0x228),param_2 + 0x23c,1,param_4,__src,puVar7);
    if (iVar2 < 0) goto LAB_0007ae50;
    puVar7 = puVar7 + -iVar2;
LAB_0007ae9c:
    if ((char)bVar9 < '\0') {
      if ((int)puVar7 - (int)__src < 4) {
        pcVar5 = "EAP-IKEV2: Message underflow";
        uVar1 = 2;
        goto LAB_0007aec6;
      }
      puVar6 = __src + 1;
      uVar8 = *__src;
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
      __src = puVar6;
      if (uVar8 < (uint)((int)puVar7 - (int)puVar6)) {
        FUN_000204c8(2,"EAP-IKEV2: Invalid Message Length (%d; %ld remaining in this msg)",uVar8);
        goto LAB_0007ae50;
      }
    }
    else {
      uVar8 = 0;
    }
    FUN_000204c8(2,"EAP-IKEV2: Received packet: Flags 0x%x Message Length %u",bVar9,uVar8);
    if (*(int *)(param_2 + 0x2a0) != 2) {
      piVar3 = *(int **)(param_2 + 0x2a4);
      if (piVar3 != (int *)0x0) {
        sVar10 = (int)puVar7 - (int)__src;
        if ((uint)(*piVar3 - piVar3[1]) < sVar10) {
          FUN_000204c8(2,"EAP-IKEV2: Fragment overflow");
          FUN_0007ac00(param_2 + 0x2a0,4);
          goto LAB_0007ae50;
        }
        pvVar4 = (void *)FUN_00020f7a(piVar3,sVar10);
        memcpy(pvVar4,__src,sVar10);
        FUN_000204c8(2,"EAP-IKEV2: Received %lu bytes, waiting for %lu bytes more",sVar10,
                     **(int **)(param_2 + 0x2a4) - (*(int **)(param_2 + 0x2a4))[1]);
      }
      if ((bVar9 & 0x40) != 0) {
        if (*(int *)(param_2 + 0x2a4) != 0) {
LAB_0007afd8:
          *param_3 = 0;
          uVar1 = FUN_0007c1f8(uVar1,2);
          return uVar1;
        }
        if ((char)bVar9 < '\0') {
          if (uVar8 < 0xc351) {
            iVar2 = FUN_00020e90(uVar8);
            *(int *)(param_2 + 0x2a4) = iVar2;
            if (iVar2 != 0) {
              sVar10 = (int)puVar7 - (int)__src;
              pvVar4 = (void *)FUN_00020f7a(iVar2,sVar10);
              memcpy(pvVar4,__src,sVar10);
              FUN_000204c8(2,
                           "EAP-IKEV2: Received %lu bytes in first fragment, waiting for %lu bytes more"
                           ,sVar10,**(int **)(param_2 + 0x2a4) - (*(int **)(param_2 + 0x2a4))[1]);
              goto LAB_0007afd8;
            }
            pcVar5 = "EAP-IKEV2: No memory for message";
          }
          else {
            pcVar5 = "EAP-IKEV2: Ignore too long message";
          }
        }
        else {
          pcVar5 = "EAP-IKEV2: No Message Length field in a fragmented packet";
        }
        FUN_000204c8(2,pcVar5);
        *param_3 = 1;
        return 0;
      }
      if (*(int *)(param_2 + 0x2a4) == 0) {
        local_38 = (int)puVar7 - (int)__src;
        local_2c = 1;
        *(int **)(param_2 + 0x2a4) = &local_38;
        iStack_34 = local_38;
        local_30 = __src;
      }
      iVar2 = FUN_0007b2f8(param_2,*(undefined4 *)(param_2 + 0x2a4));
      if (iVar2 < 0) {
        if (*(int **)(param_2 + 0x2a4) == &local_38) {
          *(undefined4 *)(param_2 + 0x2a4) = 0;
        }
        FUN_0007ac00(param_2 + 0x2a0,4);
        return 0;
      }
      if (*(int **)(param_2 + 0x2a4) != &local_38) {
        FUN_00020f40();
      }
      *(undefined4 *)(param_2 + 0x2a4) = 0;
      if (*(int *)(param_2 + 0x2a8) == 0) {
        iVar2 = FUN_0007bae8(param_2);
        *(int *)(param_2 + 0x2a8) = iVar2;
        if (iVar2 == 0) {
          FUN_000204c8(2,"EAP-IKEV2: Failed to generate IKEv2 message");
          return 0;
        }
        *(undefined4 *)(param_2 + 0x2ac) = 0;
      }
LAB_0007af0c:
      FUN_0007ac00(param_2 + 0x2a0,1);
      uVar1 = FUN_0007ac34(param_2,param_3,uVar1);
      return uVar1;
    }
    if (local_3c == 0) {
      FUN_000204c8(2,"EAP-IKEV2: Fragment acknowledged");
      goto LAB_0007af0c;
    }
    pcVar5 = "EAP-IKEV2: Unexpected payload in WAIT_FRAG_ACK state";
    uVar1 = 2;
  }
LAB_0007aec6:
  FUN_000204c8(uVar1,pcVar5);
LAB_0007ae50:
  *param_3 = 1;
  return 0;
}
