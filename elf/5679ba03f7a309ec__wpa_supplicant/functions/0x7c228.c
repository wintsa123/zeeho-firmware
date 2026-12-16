// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c2f0、FUN_0007c310、FUN_000252fa、FUN_000204c8、FUN_00020888，使用字符串 "EAP-IKEV2: Unknown INTEG transform / cannot v…"，并访问全局量 LAB_0007c24a，根据条件分支处理。
// 名称：FUN_0007c228
// 地址：0x7c228
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007c228(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_34 [20];

  piVar1 = (int *)(param_2 + 4);
  if (param_3 == 0) {
    piVar1 = (int *)(param_2 + 8);
  }
  iVar5 = *piVar1;
  iVar2 = FUN_0007c2f0();
  if (iVar2 == 0) {
    pcVar4 = "EAP-IKEV2: Unknown INTEG transform / cannot validate ICV";
  }
  else {
    iVar2 = *(int *)(iVar2 + 8);
    if (param_6 - param_5 < iVar2) {
      pcVar4 = "EAP-IKEV2: Not enough room in the message for Integrity Checksum Data";
    }
    else {
      if (iVar5 != 0) {
        iVar5 = FUN_0007c310(param_1,iVar5,*(undefined4 *)(param_2 + 0x20),
                             *(undefined4 *)(param_4 + 8),*(int *)(param_4 + 4) - iVar2,auStack_34);
        if (-1 < iVar5) {
          iVar5 = FUN_000252fa(auStack_34,param_6 - iVar2,iVar2);
          if (iVar5 == 0) {
            FUN_000204c8(2,"EAP-IKEV2: Valid Integrity Checksum Data in the received message");
            return iVar2;
          }
          FUN_000204c8(3,"EAP-IKEV2: Invalid ICV");
          FUN_00020888(2,"EAP-IKEV2: Calculated ICV",auStack_34,iVar2);
          FUN_00020888(2,"EAP-IKEV2: Received ICV",param_6 - iVar2,iVar2);
          return -1;
        }
        pcVar4 = "EAP-IKEV2: Could not calculate ICV";
        uVar3 = 3;
        goto LAB_0007c24a;
      }
      pcVar4 = "EAP-IKEV2: No SK_a for ICV validation";
    }
  }
  uVar3 = 2;
LAB_0007c24a:
  FUN_000204c8(uVar3,pcVar4);
  return -1;
}
