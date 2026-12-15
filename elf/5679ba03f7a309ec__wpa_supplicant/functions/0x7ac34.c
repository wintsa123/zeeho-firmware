// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000c5700、FUN_00020f7a、memcpy、FUN_0007c310，使用字符串 "EAP-IKEV2: Generating Response"，并访问全局量 LAB_0007acae，根据条件分支处理。
// 名称：FUN_0007ac34
// 地址：0x7ac34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007ac34(int *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  void *__dest;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  size_t __n;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  void *__src;
  int iVar11;
  int iVar12;

  uVar7 = 0;
  *param_2 = 0;
  FUN_000204c8(2,"EAP-IKEV2: Generating Response");
  param_2[0xc] = 1;
  uVar5 = param_1[0xac];
  __n = *(int *)(param_1[0xaa] + 4) - param_1[0xab];
  if (uVar5 < __n + 1) {
    if (param_1[0xab] == 0) {
      __n = uVar5 - 5;
      uVar7 = 0xc0;
    }
    else {
      __n = uVar5 - 1;
      uVar7 = 0x40;
    }
  }
  if ((int)(uVar7 << 0x18) < 0) {
    iVar9 = __n + 5;
  }
  else {
    iVar9 = __n + 1;
  }
  if (param_1[0xad] == 0) {
    iVar1 = 0;
LAB_0007acae:
    iVar9 = FUN_000c5700(0,0x31,iVar9,2,param_3);
    if (iVar9 == 0) {
      return 0;
    }
    puVar2 = (undefined1 *)FUN_00020f7a(iVar9,1);
    *puVar2 = (char)uVar7;
    if ((int)(uVar7 << 0x18) < 0) {
      uVar10 = *(undefined4 *)(param_1[0xaa] + 4);
      puVar2 = (undefined1 *)FUN_00020f7a(iVar9,4);
      puVar2[3] = (char)uVar10;
      *puVar2 = (char)((uint)uVar10 >> 0x18);
      puVar2[1] = (char)((uint)uVar10 >> 0x10);
      puVar2[2] = (char)((uint)uVar10 >> 8);
    }
    __src = (void *)(*(int *)(param_1[0xaa] + 8) + param_1[0xab]);
    if (__src != (void *)0x0) {
      __dest = (void *)FUN_00020f7a(iVar9,__n);
      memcpy(__dest,__src,__n);
    }
    param_1[0xab] = param_1[0xab] + __n;
    if ((int)(uVar7 << 0x1a) < 0) {
      uVar6 = *(undefined4 *)(iVar9 + 8);
      uVar4 = *(undefined4 *)(iVar9 + 4);
      iVar8 = param_1[0x8a];
      iVar11 = param_1[0x91];
      iVar12 = param_1[0x97];
      uVar10 = FUN_00020f7a(iVar9,iVar1);
      FUN_0007c310(iVar8,iVar11,iVar12,uVar6,uVar4,uVar10);
    }
    iVar1 = param_1[0xaa];
    iVar8 = param_1[0xab];
    *(undefined4 *)(param_2 + 4) = 3;
    *(undefined4 *)(param_2 + 8) = 0;
    if (iVar8 == *(int *)(iVar1 + 4)) {
      FUN_000204c8(2,"EAP-IKEV2: Sending out %lu bytes (message sent completely)",__n);
      FUN_00020f40(param_1[0xaa]);
      iVar1 = *param_1;
      param_1[0xaa] = 0;
      param_1[0xab] = 0;
      if (iVar1 != 4) {
        if (iVar1 == 5) {
          FUN_000204c8(2,"EAP-IKEV2: Authentication failed");
          *(undefined4 *)(param_2 + 4) = 4;
          *(undefined4 *)(param_2 + 8) = 0;
          return iVar9;
        }
        if (iVar1 == 1) {
          param_1[0xad] = 1;
          return iVar9;
        }
        return iVar9;
      }
      *(undefined4 *)(param_2 + 4) = 4;
      if (param_1[0xa8] == 4) {
        return iVar9;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_000204c8(2,"EAP-IKEV2: Authentication completed successfully");
      iVar1 = FUN_0007c168(param_1[0x8b],param_1 + 0x8f,param_1 + 5,param_1[0x45],param_1 + 0x46,
                           param_1[0x86],param_1 + 0xae);
      if (iVar1 < 0) {
        pcVar3 = "EAP-IKEV2: Failed to derive key material";
        goto LAB_0007ac9a;
      }
      uVar10 = 3;
      param_1[0xce] = 1;
    }
    else {
      FUN_000204c8(2,"EAP-IKEV2: Sending out %lu bytes (%lu more to send)",__n,
                   *(int *)(iVar1 + 4) - iVar8);
      uVar10 = 2;
    }
    FUN_0007ac00(param_1 + 0xa8,uVar10);
  }
  else {
    FUN_000204c8(2,"EAP-IKEV2: Add Integrity Checksum Data");
    iVar1 = FUN_0007c2f0(param_1[0x8a]);
    uVar7 = uVar7 | 0x20;
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 8);
      iVar9 = iVar9 + iVar1;
      goto LAB_0007acae;
    }
    pcVar3 = "EAP-IKEV2: Unknown INTEG transform / cannot generate ICV";
    iVar9 = 0;
LAB_0007ac9a:
    FUN_000204c8(2,pcVar3);
  }
  return iVar9;
}
