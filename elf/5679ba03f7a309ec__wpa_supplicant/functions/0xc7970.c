// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000c76d8、FUN_00020f40、FUN_00020e90、buffer，使用字符串 "Off-channel: Send action frame: freq=%d dst=%…"，并访问全局量 LAB_000c7a50，根据条件分支处理。
// 名称：FUN_000c7970
// 地址：0xc7970
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c7970(int param_1,int param_2,undefined4 *param_3,byte *param_4,byte *param_5,
                void *param_6,size_t param_7,uint param_8,undefined4 param_9,undefined4 param_10)

{
  undefined2 uVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  code *pcVar22;
  size_t sVar23;

  uVar3 = (uint)param_5[5];
  uVar4 = (uint)param_5[4];
  uVar5 = (uint)param_5[3];
  uVar6 = (uint)param_5[2];
  uVar7 = (uint)param_5[1];
  uVar8 = (uint)*param_5;
  uVar9 = (uint)param_4[5];
  uVar10 = (uint)param_4[4];
  uVar11 = (uint)param_4[3];
  uVar12 = (uint)param_4[2];
  uVar13 = (uint)param_4[1];
  uVar14 = (uint)*param_4;
  uVar15 = (uint)*(byte *)((int)param_3 + 5);
  uVar16 = (uint)*(byte *)(param_3 + 1);
  uVar17 = (uint)*(byte *)((int)param_3 + 3);
  uVar18 = (uint)*(byte *)((int)param_3 + 2);
  uVar19 = (uint)*(byte *)((int)param_3 + 1);
  sVar23 = param_7;
  FUN_000204c8(2,
               "Off-channel: Send action frame: freq=%d dst=%02x:%02x:%02x:%02x:%02x:%02x src=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x len=%d"
               ,param_2,*(undefined1 *)param_3,uVar19,uVar18,uVar17,uVar16,uVar15,uVar14,uVar13,
               uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,param_7);
  *(undefined4 *)(param_1 + 0xab4) = param_9;
  uVar20 = *(uint *)(param_1 + 0xa8c);
  if (uVar20 != 0) {
    uVar16 = (uint)*(byte *)(param_1 + 0xa9b);
    uVar17 = (uint)*(byte *)(param_1 + 0xa9a);
    uVar18 = (uint)*(byte *)(param_1 + 0xa99);
    uVar19 = (uint)*(byte *)(param_1 + 0xa98);
    FUN_000204c8(2,
                 "Off-channel: Dropped pending Action frame TX to %02x:%02x:%02x:%02x:%02x:%02x (pending_action_tx=%p)"
                 ,*(undefined1 *)(param_1 + 0xa96),*(undefined1 *)(param_1 + 0xa97),uVar19,uVar18,
                 uVar17,uVar16,uVar20,uVar14,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,
                 uVar5,uVar4,uVar3,sVar23);
    FUN_000c76d8(*(undefined4 *)(param_1 + 0xa8c));
    FUN_00020f40(*(undefined4 *)(param_1 + 0xa8c));
    uVar15 = uVar20;
  }
  *(byte *)(param_1 + 0xab0) = *(byte *)(param_1 + 0xab0) & 0xfe;
  iVar2 = FUN_00020e90(param_7);
  *(int *)(param_1 + 0xa8c) = iVar2;
  if (iVar2 == 0) {
    FUN_000204c8(2,"Off-channel: Failed to allocate Action frame TX buffer (len=%llu)",param_7,0,
                 uVar19,uVar18,uVar17,uVar16,uVar15,uVar14,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,
                 uVar7,uVar6,uVar5,uVar4,uVar3,sVar23);
LAB_000c7a50:
    iVar2 = -1;
  }
  else {
    if (param_6 != (void *)0x0) {
      __dest = (void *)FUN_00020f7a(iVar2,param_7);
      memcpy(__dest,param_6,param_7);
    }
    *(undefined4 *)(param_1 + 0xa90) = *(undefined4 *)param_4;
    *(undefined2 *)(param_1 + 0xa94) = *(undefined2 *)(param_4 + 4);
    *(undefined4 *)(param_1 + 0xa96) = *param_3;
    *(undefined2 *)(param_1 + 0xa9a) = *(undefined2 *)(param_3 + 1);
    *(undefined4 *)(param_1 + 0xa9c) = *(undefined4 *)param_5;
    uVar1 = *(undefined2 *)(param_5 + 4);
    *(int *)(param_1 + 0xaa4) = param_2;
    *(undefined2 *)(param_1 + 0xaa0) = uVar1;
    *(undefined4 *)(param_1 + 0xaa8) = param_10;
    uVar21 = *(undefined4 *)(param_1 + 0xa8c);
    uVar15 = (uint)*(byte *)((int)param_3 + 5);
    uVar16 = (uint)*(byte *)(param_3 + 1);
    uVar17 = (uint)*(byte *)((int)param_3 + 3);
    uVar18 = (uint)*(byte *)((int)param_3 + 2);
    FUN_000204c8(2,
                 "Off-channel: Stored pending action frame (dst=%02x:%02x:%02x:%02x:%02x:%02x pending_action_tx=%p)"
                 ,*(undefined1 *)param_3,*(undefined1 *)((int)param_3 + 1),uVar18,uVar17,uVar16,
                 uVar15,uVar21,uVar14,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,
                 uVar4,uVar3,sVar23);
    FUN_000c76d8(*(undefined4 *)(param_1 + 0xa8c));
    if (param_2 != 0) {
      if ((*(uint *)(param_1 + 0x2e0) & 0x8000) != 0) {
        iVar2 = FUN_000c7644(param_1,param_4);
        *(uint *)(param_1 + 0xabc) = param_8;
        if (param_8 != 0) {
          *(undefined4 *)(param_1 + 0xac0) = 1;
        }
        pcVar22 = *(code **)(*(int *)(iVar2 + 0x1a8) + 0x114);
        if (pcVar22 != (code *)0x0) {
          iVar2 = (*pcVar22)(*(undefined4 *)(iVar2 + 0x128),*(undefined4 *)(param_1 + 0xaa4),param_8
                             ,param_1 + 0xa96,param_1 + 0xa90,param_1 + 0xa9c,
                             *(undefined4 *)(*(int *)(param_1 + 0xa8c) + 8),
                             *(undefined4 *)(*(int *)(param_1 + 0xa8c) + 4),
                             *(undefined4 *)(param_1 + 0xaa8));
          if (iVar2 == 0) {
            *(byte *)(param_1 + 0xab0) = *(byte *)(param_1 + 0xab0) | 1;
            return 0;
          }
          return iVar2;
        }
        goto LAB_000c7a50;
      }
      iVar2 = FUN_000c7644(param_1,param_4);
      if (*(int *)(iVar2 + 0x104) == param_2) {
        FUN_000204c8(2,"Off-channel: Already on requested channel (TX interface operating channel)")
        ;
        param_2 = 0;
      }
    }
    if ((*(int *)(param_1 + 0xa88) == param_2) || (param_2 == 0)) {
      FUN_000204c8(2,"Off-channel: Already on requested channel; send Action frame immediately");
      *(undefined4 *)(param_1 + 0xaac) = 1;
      FUN_000257a0(0xc7811,param_1,0);
      FUN_000256e6(0,0,0xc7811,param_1,0);
    }
    else {
      *(undefined4 *)(param_1 + 0xaac) = 0;
      if (*(int *)(param_1 + 0xab8) != param_2) {
        FUN_000204c8(2,
                     "Off-channel: Schedule Action frame to be transmitted once the driver gets to the requested channel"
                    );
        uVar15 = *(uint *)(param_1 + 0x324);
        if ((param_8 <= *(uint *)(param_1 + 0x324)) && (uVar15 = param_8, param_8 == 0)) {
          uVar15 = 0x14;
        }
        pcVar22 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x11c);
        if ((pcVar22 != (code *)0x0) &&
           (iVar2 = (*pcVar22)(*(undefined4 *)(param_1 + 0x128),param_2,uVar15), -1 < iVar2)) {
          *(int *)(param_1 + 0xab8) = param_2;
          *(undefined4 *)(param_1 + 0xa88) = 0;
          return 0;
        }
        FUN_000204c8(2,
                     "Off-channel: Failed to request driver to remain on channel (%u MHz) for Action Frame TX"
                     ,param_2);
        goto LAB_000c7a50;
      }
      FUN_000204c8(2,
                   "Off-channel: Already waiting for driver to get to frequency %u MHz; continue waiting to send the Action frame"
                   ,param_2,*(int *)(param_1 + 0xab8),uVar18,uVar17,uVar16,uVar15,uVar21);
    }
    iVar2 = 0;
  }
  return iVar2;
}
