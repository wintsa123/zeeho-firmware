// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00054846、FUN_00053cd6、FUN_000555e4、FUN_000208cc、memcpy，使用字符串 "Request to start group negotiation - peer=%02…"，并访问全局量 LAB_00055aba，根据条件分支处理。
// 名称：FUN_000559b4
// 地址：0x559b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000559b4(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,byte *param_5,
            undefined4 param_6,undefined4 param_7,void *param_8,size_t param_9,int param_10,
            undefined4 param_11,ushort param_12)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;

  uVar8 = (uint)param_12;
  uVar9 = (uint)*(byte *)(param_1 + 0x7fc);
  uVar10 = (uint)param_5[5];
  uVar11 = (uint)param_5[4];
  uVar12 = (uint)param_5[3];
  uVar13 = (uint)param_5[2];
  uVar14 = (uint)param_5[1];
  uVar15 = (uint)*param_5;
  iVar20 = param_4;
  uVar3 = param_3;
  uVar21 = param_7;
  iVar22 = param_10;
  FUN_00054846(param_1,
               "Request to start group negotiation - peer=%02x:%02x:%02x:%02x:%02x:%02x  GO Intent=%d  Intended Interface Address=%02x:%02x:%02x:%02x:%02x:%02x wps_method=%d persistent_group=%d pd_before_go_neg=%d oob_pw_id=%u allow_6ghz=%d"
               ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_4,uVar15,uVar14,
               uVar13,uVar12,uVar11,uVar10,param_3,param_7,param_10,uVar8,uVar9);
  iVar1 = FUN_00053cd6(param_1,param_2);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x608) << 0x1f < 0)) {
    uVar19 = *(undefined1 *)((int)param_2 + 5);
    uVar5 = *(undefined1 *)param_2;
    pcVar4 = "Cannot connect to unknown P2P Device %02x:%02x:%02x:%02x:%02x:%02x";
    uVar18 = *(undefined1 *)(param_2 + 1);
    uVar17 = *(undefined1 *)((int)param_2 + 3);
    uVar16 = *(undefined1 *)((int)param_2 + 2);
    uVar6 = *(undefined1 *)((int)param_2 + 1);
  }
  else {
    iVar2 = FUN_000555e4(param_1,iVar1,param_6,param_11,param_4 == 0xf);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (-1 < *(int *)(iVar1 + 0x608) << 0x13) {
LAB_00055aba:
      *(undefined4 *)(param_1 + 0x7c) = 0;
      if (param_8 != (void *)0x0) {
        FUN_000208cc(2,"P2P: Forced SSID",param_8,param_9);
        memcpy((void *)(param_1 + 0x56),param_8,param_9);
        *(size_t *)(param_1 + 0x78) = param_9;
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
      if (param_10 == 0) {
        *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) & 0xfffdf37b;
        cVar7 = *(char *)(iVar1 + 0x1d0) + '\x01';
        if (cVar7 == '\0') {
          cVar7 = '\x01';
        }
        *(char *)(iVar1 + 0x1d0) = cVar7;
        cVar7 = *(char *)(param_1 + 0x55);
        *(char *)(iVar1 + 0x1d1) = cVar7;
        *(bool *)(param_1 + 0x55) = cVar7 == '\0';
      }
      else {
        *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) & 0xfffff37b | 0x20000;
      }
      *(undefined4 *)(iVar1 + 0x614) = 0;
      *(undefined4 *)(iVar1 + 0x1c8) = 0;
      *(undefined4 *)(iVar1 + 0x1cc) = 0;
      FUN_00053be4(iVar1 + 0x608,param_7);
      *(char *)(param_1 + 0x54) = (char)param_4;
      *(undefined4 *)(param_1 + 0x4e) = *(undefined4 *)param_5;
      *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_5 + 4);
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00055594(param_1);
      }
      *(undefined4 *)(iVar1 + 0x60c) = 0;
      *(undefined4 *)(iVar1 + 0x18) = param_3;
      *(ushort *)(iVar1 + 0x1c) = param_12;
      if (*(int *)(param_1 + 0x530) == 0) {
        uVar3 = FUN_0005b6c0(param_1,iVar1);
        return uVar3;
      }
      FUN_00054846(param_1,"p2p_scan running - delay connect send");
      *(undefined4 *)(param_1 + 0x534) = 2;
      *(undefined4 *)(param_1 + 0x538) = *param_2;
      *(undefined2 *)(param_1 + 0x53c) = *(undefined2 *)(param_2 + 1);
      return 0;
    }
    if ((int)((uint)*(byte *)(iVar1 + 0xfa) << 0x1e) < 0) {
      if (0 < *(int *)(iVar1 + 0x5dc)) goto LAB_00055aba;
      uVar19 = *(undefined1 *)((int)param_2 + 5);
      uVar5 = *(undefined1 *)param_2;
      pcVar4 =
      "Cannot connect to P2P Device %02x:%02x:%02x:%02x:%02x:%02x with incomplete information";
      uVar18 = *(undefined1 *)(param_2 + 1);
      uVar17 = *(undefined1 *)((int)param_2 + 3);
      uVar16 = *(undefined1 *)((int)param_2 + 2);
      uVar6 = *(undefined1 *)((int)param_2 + 1);
    }
    else {
      uVar19 = *(undefined1 *)((int)param_2 + 5);
      uVar5 = *(undefined1 *)param_2;
      pcVar4 =
      "Cannot connect to P2P Device %02x:%02x:%02x:%02x:%02x:%02x that is in a group and is not discoverable"
      ;
      uVar18 = *(undefined1 *)(param_2 + 1);
      uVar17 = *(undefined1 *)((int)param_2 + 3);
      uVar16 = *(undefined1 *)((int)param_2 + 2);
      uVar6 = *(undefined1 *)((int)param_2 + 1);
    }
  }
  FUN_00054846(param_1,pcVar4,uVar5,uVar6,uVar16,uVar17,uVar18,uVar19,iVar20,uVar15,uVar14,uVar13,
               uVar12,uVar11,uVar10,uVar3,uVar21,iVar22,uVar8,uVar9);
  return 0xffffffff;
}
