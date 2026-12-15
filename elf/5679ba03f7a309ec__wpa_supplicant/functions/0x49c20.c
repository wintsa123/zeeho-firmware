// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000620f4、FUN_0007494c、FUN_00020b58、memcpy、free，使用字符串 "wfd_dev_info=0x"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_00049c20
// 地址：0x49c20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00049c20(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined *__ptr;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  undefined4 uVar18;
  char *pcVar19;
  undefined *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint __n;
  void *pvVar23;
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [260];

  __ptr = (undefined *)FUN_000620f4(*(undefined4 *)(param_3 + 0x188),0);
  iVar17 = *(int *)(param_3 + 400);
  if (iVar17 == 0) {
    uVar1 = param_2[1];
    uVar2 = *param_2;
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = param_2[4];
    uVar6 = param_2[5];
    uVar7 = *param_3;
    uVar8 = param_3[1];
    uVar9 = param_3[2];
    uVar10 = param_3[3];
    uVar11 = param_3[4];
    uVar12 = param_3[5];
    uVar18 = FUN_0007494c(param_3 + 6,auStack_140,0x15);
    if (__ptr == (undefined *)0x0) {
      pcVar19 = "";
      puVar20 = &DAT_00157976;
    }
    else {
      pcVar19 = " wfd_dev_info=0x";
      puVar20 = __ptr;
    }
    pcVar16 = " vendor_elems=1";
    if (*(int *)(param_3 + 0x18c) == 0) {
      pcVar16 = "";
    }
    FUN_00020b58(param_1,3,
                 "P2P-DEVICE-FOUND %02x:%02x:%02x:%02x:%02x:%02x p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x pri_dev_type=%s name=\'%s\' config_methods=0x%x dev_capab=0x%x group_capab=0x%x%s%s%s new=%d"
                 ,uVar2,uVar1,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar18,
                 param_3 + 0xe,*(undefined2 *)(param_3 + 0xd8),param_3[0xda],param_3[0xdb],pcVar19,
                 puVar20,pcVar16,param_4);
  }
  else {
    uVar22 = *(uint *)(iVar17 + 4);
    puVar21 = *(undefined4 **)(iVar17 + 8);
    while (6 < uVar22) {
      uVar18 = *puVar21;
      pvVar23 = (void *)((int)puVar21 + 7);
      uVar1 = *(undefined1 *)(puVar21 + 1);
      __n = (uint)*(byte *)((int)puVar21 + 6);
      uVar2 = *(undefined1 *)((int)puVar21 + 5);
      if (uVar22 - 7 < __n) break;
      puVar21 = (undefined4 *)((int)pvVar23 + __n);
      pvVar23 = memcpy(auStack_128,pvVar23,__n);
      uVar3 = param_2[1];
      uVar13 = param_3[4];
      uVar22 = (uVar22 - __n) - 7;
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      uVar6 = param_2[4];
      uVar7 = param_2[5];
      uVar8 = *param_3;
      uVar9 = param_3[1];
      uVar10 = param_3[2];
      uVar11 = param_3[3];
      *(undefined1 *)((int)pvVar23 + __n) = 0;
      uVar14 = *param_2;
      uVar12 = param_3[5];
      uVar15 = FUN_0007494c(param_3 + 6,auStack_140,0x15);
      pcVar19 = " vendor_elems=1";
      if (*(int *)(param_3 + 0x18c) == 0) {
        pcVar19 = "";
      }
      FUN_00020b58(param_1,3,
                   "P2P-DEVICE-FOUND %02x:%02x:%02x:%02x:%02x:%02x p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x pri_dev_type=%s name=\'%s\' config_methods=0x%x dev_capab=0x%x group_capab=0x%x adv_id=%x asp_svc=%s%s"
                   ,uVar14,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar13,uVar12,
                   uVar15,param_3 + 0xe,CONCAT11(uVar1,uVar2),param_3[0xda],param_3[0xdb],uVar18,
                   auStack_128,pcVar19);
    }
  }
  free(__ptr);
  FUN_0001e1be(param_1,param_3,param_4);
  return;
}
